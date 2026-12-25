// name: SetIndexedEntryAndMarkDirty  // src: GUESS (confidence: low) (writes five fields into entries[idx] at +0x160 and sets the dirty flag at +0x170; owning class unkno)
// sub_140ff66c0: populate 20-byte entry at (+0x160)[index] and mark +0x170 dirty
#include <stdint.h>

namespace {
struct Entry14 {
    int a;
    int b;
    char c;
    int d;
    char e;
};

struct Obj140ff66c0 {
    char pad0[0x160];
    Entry14* volatile entries;
    char pad168[0x8];
    char dirty;
};
}  // namespace

extern "C" void sub_140ff66c0(Obj140ff66c0* self, unsigned int idx, int a3, int a4, char a5, char a6) {
    self->entries[idx].a = a3;
    self->entries[idx].b = a4;
    self->entries[idx].d = a4;
    self->entries[idx].c = a5;
    self->entries[idx].e = a6;
    self->dirty = 1;
}
