## Makefile.am for the fame encoder

# These are the subdirectories that are always built
SUBDIRS = doc src


EXTRA_DIST =		\
	debian		\
	AUTHORS		\
	CHANGES		\
	COPYING		\
	TODO		\
	README	 	\
	INSTALL         \
	BUGS            \
	autogen.sh      \
	fame.spec.in    \
	fame.spec

# Rule to build tar-gzipped distribution package
$(PACKAGE)-$(VERSION).tar.gz: dist

# Rule to build RPM distribution package
rpm: $(PACKAGE)-$(VERSION).tar.gz
	cp $(PACKAGE)-$(VERSION).tar.gz /usr/src/redhat/SOURCES
	rpm -ba fame.spec

