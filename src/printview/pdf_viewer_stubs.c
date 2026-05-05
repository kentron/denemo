/* Stub implementations for PDF viewer functions when neither evince nor atril
 * is available (e.g. macOS builds). */
#include <glib.h>
#include <gtk/gtk.h>
#include "printview/printview.h"
#include "printview/markupview.h"
#include "source/source.h"
#include "source/proof.h"

gboolean get_offset (gdouble *x, gdouble *y) { return FALSE; }
gboolean get_positions (gdouble *neary, gdouble *fary, WwGrob grob) { return FALSE; }
gboolean get_new_target (void) { return FALSE; }
gboolean get_reference_point (void) { return FALSE; }
gboolean get_control_point (gint which) { return FALSE; }
gboolean get_curve (gdouble *x1, gdouble *y1, gdouble *x2, gdouble *y2,
                    gdouble *x3, gdouble *y3, gdouble *x4, gdouble *y4) { return FALSE; }
void present_print_view_window (void) {}
void typeset_part (void) {}
gboolean continuous_typesetting (void) { return FALSE; }
void set_continuous_typesetting (gboolean setting) {}
gboolean get_new_point (void) { return FALSE; }
gboolean typeset_for_script (gchar *script) { return FALSE; }
gboolean print_typeset_pdf (void) { return FALSE; }
void typeset_current_layout (void) {}
void typeset_current_movement (void) {}
void implement_show_print_view (gboolean refresh_if_needed) {}
void install_printpreview (void) {}
void refresh_print_view (gboolean interactive) {}
void printview_finished (GPid pid, gint status, gboolean print) {}
void print_from_print_view (gboolean all_movements) {}
gboolean printview_is_stale (void) { return FALSE; }
void unpause_continuous_typesetting (void) {}
void pause_continuous_typesetting (void) {}
void display_printhistory (void) {}
void delete_conditions (DenemoProject *gui) {}
void set_condition (DenemoInclusionCriterion *condition) {}
void create_new_inclusion_criterion (gchar *name) {}
void start_typeset_progress (void) {}
void stop_typeset_progress (void) {}

gboolean install_markup_preview (GtkWidget *top_vbox, gchar *tooltip) { return FALSE; }
void markupview_finished (GPid pid, gint status, gboolean print) {}
gchar *get_lilypond_syntax_from_user (gchar *title, gchar *instruction,
                                      gchar *prior_context, gchar *post_context,
                                      gchar *initial_markup) { return NULL; }
void drop_markup_area (void) {}

gboolean open_source (gchar *filename, gint x, gint y, gint page) { return FALSE; }
gboolean move_source_window (gint x, gint y) { return FALSE; }

gboolean open_proofread_file (gchar *filename) { return FALSE; }
