// name: BSPlatform::BSBlacklist::AddContentId  // src: GUESS (confidence: medium) (appends a content id unless listed; fed by the SearchDefaultContent request that names itself BSBlacklist)
// Looks up a 0x28-stride entry (id + case-insensitive name) of the array at a1+0x18 by the key built from a2;
// appends it via sub_14058f0e0 when absent. The key is a 0x20-byte object released by sub_14125ad10.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412b8440_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b8440_a1 {
    unsigned char _pad_0[0x18];
    char* ents;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int entryCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1412b8440_a1) == 0x30, "Struct_1412b8440_a1 layout");
}

extern "C" char DAT_141b58020[];
extern "C" void* BSPlatform_ContentId_ctor_5b430(void* k, const char* s);  // 14125b430
extern "C" void BSTArray_BSPlatform_ContentId_push_back(char* self, void* k);  // 14058f0e0
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

namespace {
struct Key {
    unsigned id;
    unsigned pad;
    char* name;
    char rest[16];
};
struct Fin {
    Key* k;
    ~Fin() { BSPlatform_ContentId_dtor((char*)k); }
};
}

extern "C" void sub_1412b8440(Struct_1412b8440_a1* self /* src: GUESS (medium) */, char* text /* src: GUESS (medium) */) {
    Key k;
    Fin g = {&k};
    BSPlatform_ContentId_ctor_5b430(&k, text);
    unsigned found = 0xFFFFFFFF;
    unsigned n = self->entryCount;
    unsigned i = 0;
    if (n) {
        unsigned long long off = 0;
        do {
            if (found != 0xFFFFFFFF)
                return;
            char* ents = self->ents;
            const char* en = str_Empty_19;
            if (*(char**)(ents + off + 8))
                en = *(const char**)(ents + off + 8);
            const char* kn = str_Empty_19;
            if (k.name)
                kn = k.name;
            bool m;
            if (en) {
                if (_stricmp(kn, en))
                    m = false;
                else
                    m = (k.id == *(unsigned*)(ents + off));
            } else if (k.name) {
                m = false;
            } else {
                m = (k.id == *(unsigned*)(ents + off));
            }
            found = m ? i : 0xFFFFFFFF;
            ++i;
            off += 0x28;
        } while (i < n);
        if (found != 0xFFFFFFFF)
            return;
    }
    BSTArray_BSPlatform_ContentId_push_back((char*)&self->ents, &k);
}
