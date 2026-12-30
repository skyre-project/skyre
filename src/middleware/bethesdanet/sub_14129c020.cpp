// name: BSPlatform::CategoryList::GetLabel  // src: GUESS (confidence: medium) (find string key in table at a1+0x18 (count a1+0x28); on hit, build key via detail::BSFixedString::ctor8 and pass to sub_140eb1250(a3, ...))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14129c020: find string key in table at a1+0x18 (count a1+0x28); on hit, build key via sub_140eb0f90 and pass to sub_140eb1250(a3, ...).
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14129c020_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129c020_ent {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14129c020_ent) == 0x10, "Struct_14129c020_ent layout");
}

namespace {
// Struct_14129c020_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129c020_a1 {
    unsigned char _pad_0[0x18];
    void* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14129c020_a1) == 0x30, "Struct_14129c020_a1 layout");
}

extern "C" int AsyncResult_Wait(char* a);  // 14129c100
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" bool BSFixedString_EqualsNoCase(const char** a, const char* b);  // 140eb1280

namespace {
struct Tmp {
    char* p;
    Tmp() {}
    ~Tmp() { ((void (*)(void*))BSFixedString_Release)(this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14129c020(Struct_14129c020_a1* self /* src: GUESS (medium) */, const char* other /* src: GUESS (medium) */, char* labelOut /* src: GUESS (medium) */) {
    char** labelPtr = nullptr;
    if (!AsyncResult_Wait((char*)self) && other) {
        unsigned long long position = ~0ull;
        do ++position;
        while (other[position]);
        if (position && self->count != 0) {
            unsigned index = 0;
            bool found = false;
            do {
                char** arr = (char**)self->entries;
                Struct_14129c020_ent* ent = (Struct_14129c020_ent*)arr[index];
                if (BSFixedString_EqualsNoCase((const char**)&ent->name, other)) {
                    found = true;
                    break;
                }
            } while (++index < self->count);
            if (found)
                labelPtr = ((char***)self->entries)[(uintptr_t)index];
        }
    }
    if (labelPtr) {
        Tmp t;
        char** labelCopy = BSFixedString_ctor_b0f90((char**)&t, *labelPtr);
        BSFixedString_MoveAssign(labelOut, (char*)labelCopy);
    }
    return labelPtr != nullptr;
}
