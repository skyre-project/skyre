// name: BSPlatform::BSUserContent::FindScreenshot  // src: GUESS (confidence: low) (goes over the counted elements at +0x228 for the wanted one and returns it, or an empty pointer)
#include <intrin.h>

namespace {
// Struct_14125e360_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e360_old {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14125e360_old) == 0x10, "Struct_14125e360_old layout");
}

namespace {
// Struct_14125e360_unk228_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14125e360_unk228_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14125e360_unk228_el) == 0x10, "Struct_14125e360_unk228_el layout");
}

namespace {
// Struct_14125e360_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e360_a1 {
    unsigned char _pad_0[0x228];
    Struct_14125e360_unk228_el* entries;  // 228  src: GUESS (medium)
    unsigned char _pad_230[0x8];
    unsigned int count;  // 238  src: GUESS (medium)
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_14125e360_a1) == 0x240, "Struct_14125e360_a1 layout");
}

namespace {
// Struct_14125e360_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e360_ctrl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14125e360_ctrl) == 0xC, "Struct_14125e360_ctrl layout");
}

namespace {
// Struct_14125e360_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e360_obj {
    unsigned char _pad_0[0x78];
    long long rank;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_14125e360_obj) == 0x80, "Struct_14125e360_obj layout");
}
// sub_14125e360: scan entry array at self+0x228 (count self+0x238), copy out shared-ptr entry into outHandle (refcounted).
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14125e360(Struct_14125e360_a1* self /* src: GUESS (medium) */, void** outHandle /* src: GUESS (medium) */) {
    void** cursor;
    long long bestRank = 0;
    outHandle[0] = 0;
    outHandle[1] = 0;
    if (self->count)
        cursor = (void**)self->entries;
    else
        cursor = 0;
    for (;;) {
        unsigned long long n = self->count;
        void** end = n ? (void**)(self->entries)[n].unk00 : 0;
        if (cursor == end)
            break;
        Struct_14125e360_obj* obj = (Struct_14125e360_obj*)cursor[0];
        if (bestRank < obj->rank) {
            Struct_14125e360_ctrl* ctrl = (Struct_14125e360_ctrl*)cursor[1];
            if (ctrl)
                _InterlockedIncrement((volatile long*)&ctrl->refCount);
            obj = (Struct_14125e360_obj*)cursor[0];
            ctrl = (Struct_14125e360_ctrl*)cursor[1];
            outHandle[0] = obj;
            Struct_14125e360_old* old = (Struct_14125e360_old*)outHandle[1];
            outHandle[1] = ctrl;
            if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1) {
                (*(void (**)(void*))(old->vtbl))(old);
                if (_InterlockedExchangeAdd((volatile long*)&old->weakCount, -1) == 1)
                    (*(void (**)(void*))(old->vtbl + 8))(old);
            }
            bestRank = *(long long*)((char*)outHandle[0] + 0x78);
        }
        cursor += 2;
    }
    return outHandle;
}
