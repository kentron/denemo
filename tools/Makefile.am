bin_PROGRAMS = cairo_svg2path
EXTRA_DIST = denemo_file_update
cairo_svg2path_SOURCES = cairo_svg2path.c

if HAVE_PDF_VIEWER
bin_PROGRAMS += pageturner twopageturner pageswitcher annotator
pageturner_SOURCES = pageturner.c
twopageturner_SOURCES = twopageturner.c
pageswitcher_SOURCES = pageswitcher.c
annotator_SOURCES = annotator.c
endif

bin_SCRIPTS = \
  denemo_file_update
