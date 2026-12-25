// name: PlayerCharacter::PlayerSkills::GetSkillData  // src: GUESS (confidence: medium) (parameters: an actor value from 6 on and pointers for the level, the points, the threshold and the legendary count of that skill; the skill and lockpicking menus show them)
// sub_14078dc10: unpacks a 3-float/dword entry and optional weight from a table indexed by (a2 - 6).
#include <stdint.h>

namespace {
struct Entry12 {
    uint32_t x;
    uint32_t y;
    uint32_t z;
};

struct Table {
    uint64_t pad0;
    Entry12 entries[18];
    uint32_t weights[18];
};
}  // namespace

extern "C" void sub_14078dc10(Table** a1, int a2, uint32_t* out /* src: GUESS (medium) */, uint32_t* a4, uint32_t* a5, uint32_t* a6) {
    Table* t = *a1;
    uint32_t idx = (uint32_t)(a2 - 6);
    Entry12* e = &t->entries[idx];
    if (e) {
        *out = e->x;
        *a4 = e->y;
        *a5 = e->z;
    }
    if (a6) {
        *a6 = t->weights[idx];
    }
}
