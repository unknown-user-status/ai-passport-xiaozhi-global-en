#include "services/bobo_content.h"

// Original imagined exhibits. These observations do not identify real museum objects.
const char *const bobo_destinations[] = {"Patterns Gallery", "Makings Gallery", "Nature Gallery"};
const char *const bobo_tools[] = {"Travel light", "Sketchbook", "Magnifier"};
const char *const bobo_item_names[] = {"Water bottle", "Small towel", "Snack", "Sketchbook", "Magnifier"};
const bobo_card_text_t bobo_cards[] = {
    {"Wavy line", "High and low, like water breathing.", "Bobo wants to bring the waves home."},
    {"Spiral", "From the center, round and round.", "Turn a corner, new scenery."},
    {"Repeating grid", "Same squares make a rhythm.", "Each square holds a bit of curiosity."},
    {"Symmetric flower", "Fold in the middle - are both sides the same?", "A secret hides in the petals."},
    {"Arch", "A curved line joins both sides.", "Bobo wants to walk under the arch."},
    {"Folding fan", "Folded it's a strip, open it's a half-circle.", "Open and close, and wind comes."},
    {"Gear", "Tooth by tooth, turning together.", "Turning needs a good partner too."},
    {"Joint", "Bump and notch fit right together.", "Joined, it's steadier than one."},
    {"Leaf veins", "Thin lines branch into many paths.", "Bobo finds a map on the leaf."},
    {"Tree rings", "Ring within ring, slowly outward.", "Growth can be quiet too."},
    {"Shell pattern", "Lines spread out from a tiny point.", "Lean in close and think of the sea."},
    {"Feather pattern", "One shaft in the middle, fine lines each side.", "Even a small feather is tidy."},
};
const char *bobo_title(const bobo_state_t *s) {
    unsigned count = bobo_count(s);
    return count >= 12 ? "Bobo's good partner" : count >= 6 ? "Discovery expert" :
           count >= 3 ? "Observation beginner" : "Curious travel buddy";
}
const char *bobo_growth_name(const bobo_state_t *s) {
    return bobo_pet_stage_name(s->active_pet, bobo_growth_stage(s));
}
