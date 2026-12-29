// name: GFxResourceWeakLib::RemoveResourceOnRelease  // src: SCALEFORM_SDK (slot 1 of GFxResourceWeakLib's vtable 141a27a18 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d08000: lock a1+0x18, resolve key via a2 vtable, update table at a1+0x40 under the lock, unlock.
#include <windows.h>

namespace {
// Struct_140d08000_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d08000_p {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d08000_p) == 0x48, "Struct_140d08000_p layout");
}

namespace {
// Struct_140d08000_v6: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d08000_v6 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d08000_v6) == 0x10, "Struct_140d08000_v6 layout");
}

struct Table;
struct Value;
struct Key;

extern "C" Value* GHashSet_GFxResourceWeakLib_ResourceNode_GetAlt(Table** pt, Key* key);  // 140d06360
extern "C" void GHashSetBase_RemoveAlt(Table** pt, Key* key);  // 140d064a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d08000(Struct_140d08000_p* p, void* pres) {
    char* unk40 = (char*)&p->unk40;
    EnterCriticalSection((LPCRITICAL_SECTION)&p->unk18);
    void* out[2];
    void* key = (*(void* (**)(void*, void**))(*(char**)pres + 8))(pres, out);
    Value* alt = GHashSet_GFxResourceWeakLib_ResourceNode_GetAlt((Table**)unk40, (Key*)key);
    if (out[0])
        (*(void (**)(void*, void*))(*(char**)out[0] + 0x10))(out[0], out[1]);
    if (alt) {
        if (*(int*)alt == 0 && ((Struct_140d08000_v6*)alt)->unk08 == pres) {
            void* resourceKey = (*(void* (**)(void*, void**))(*(char**)pres + 8))(pres, out);
            GHashSetBase_RemoveAlt((Table**)unk40, (Key*)resourceKey);
            if (out[0])
                (*(void (**)(void*, void*))(*(char**)out[0] + 0x10))(out[0], out[1]);
        }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&p->unk18);
}
