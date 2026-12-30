// name: Projectile::MatchesLaunchData  // src: GUESS (confidence: medium) (Resolves the projectile handle and compares its base, shooter and casting source with the launch data)
// sub_1407f71c0 -- resolve a ref handle from `src`, then test whether its two cell/world fields and
// a type selector match those in `want`. Both lookups hold ref-counted handle smart pointers.
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/Projectile__LaunchData.h"
#include <intrin.h>

namespace {
// Struct_1407f71c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f71c0_p {
    unsigned char _pad_0[0x40];
    long long projectileBase;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xE0];
    unsigned int shooterHandle;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x3C];
    int castingSource;  // 168  src: GUESS (medium)
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_1407f71c0_p) == 0x170, "Struct_1407f71c0_p layout");
}

// Opaque_1407f71c0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f71c0_src;
extern "C" bool Projectile_Manager_Find(void* src, void* out);  // 1405d0510
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00: BSPointerHandleManagerInterface::GetSmartPointer

namespace {
struct RefPtr {
    char* p;
    RefPtr() : p(0) {}
    ~RefPtr() {
        if (p) {
            long* rc = (long*)&((TESObjectREFR*)p)->_refCount;
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}  // namespace

extern "C" bool sub_1407f71c0(void*, Opaque_1407f71c0_src* src, Projectile__LaunchData* want /* src: GUESS (medium) */) {
    bool result = false;  // src: GUESS (medium)
    RefPtr ref;  // src: GUESS (medium)
    Projectile_Manager_Find(src, &ref.p);
    if (ref.p) {
        unsigned int handle = ((Struct_1407f71c0_p*)ref.p)->shooterHandle;  // src: GUESS (medium)
        RefPtr target;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &target.p);
        // compare cell/world field, target handle, then type selector (4 = wildcard)
        if (((Struct_1407f71c0_p*)ref.p)->projectileBase == (long long)want->projectileBase && target.p == (char*)want->shooter &&
            ((int)want->castingSource == 4 || ((Struct_1407f71c0_p*)ref.p)->castingSource == (int)want->castingSource))
            result = true;
    }
    return result;
}
