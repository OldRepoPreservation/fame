##
## Process this file with automake to produce Makefile.in
##

bin_PROGRAMS = fame

fame_SOURCES = fame.c dsp.c v4l.c bgrab.c

EXTRA_DIST = bgrab.h dsp.h types.h v4l.h

# Rule to build tar-gzipped distribution package
$(PACKAGE)-$(VERSION).tar.gz: dist
