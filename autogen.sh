#!/bin/sh
aclocal $ACLOCAL_FLAGS -I build -I /opt/homebrew/share/gettext/m4 && \
autoheader && \
LIBTOOLIZE=$(command -v libtoolize || command -v glibtoolize) && $LIBTOOLIZE --force && \
intltoolize --copy --force --automake && \
automake --add-missing --gnu && \
autoconf
