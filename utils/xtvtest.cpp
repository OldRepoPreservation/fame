/**************************************************************************\
 gatos (General ATI TV and Overlay Software)

  Project Coordinated By Insomnia (Steaphan Greene)
  (insomnia@core.binghamton.edu)

  Copyright (C) 1999 Steaphan Greene, Øyvind Aabling, Octavian Purdila, 
	Vladimir Dergachev and Christian Lupien.

  This program is distributed in the hope that it will be useful,
  but WITHOUT ANY WARRANTY; without even the implied warranty of
  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
  GNU General Public License for more details.

  You should have received a copy of the GNU General Public License
  along with this program; if not, write to the Free Software
  Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA 02111, USA.

\**************************************************************************/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>
#include <time.h>
#include <sys/time.h>
#include <iostream>
#include <fstream>

#include "grabber.h"

/*

*/
/* ------------------------------------------------------------------------ */

int main(int argc, char **argv)
{
  int xs, ys;
  Grabber grabber("/dev/video");

  int timeout = 100;

  grabber.SetFrameParameters(0, 9, 320, 240);
  grabber.Open();
  grabber.PrintInfos();

  while(timeout)
  {
    timeout --;
    sleep(1);
  }
  grabber.Capture();

  ofstream out("capture.yuv");

  out.write(grabber.frame.bitmap, grabber.frame.sx*grabber.frame.sy);
  out.close();
}








