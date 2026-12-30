// name: Projectile::Manager::Find<Projectile::FindMatchingProjectileFunctor>  // src: FO4_PDB (Projectile::Manager::Find<Projectile::FindMatchingProjectileFunctor>, confidence: medium; stands at the same place in 1 paired function; 2 neighbours of the same source file paired; size 0.79; callees same 0, other 0)
// sub_1405d0510: refcounted slot re-point. *param_2 is set to the table entry (16-byte stride, key = low 20 bits of *param_1), releasing the old referent.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405d0510_DAT_1421a4288_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d0510_DAT_1421a4288_el {
    long long handleRefObject;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_1405d0510_newRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d0510_newRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1405d0510_BSPointerHandleManager_5_HandleEntries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d0510_BSPointerHandleManager_5_HandleEntries_el {
    unsigned int handleFlags;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_1405d0510_oldRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d0510_oldRef {
    unsigned char _pad_0[0x20];
    void* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned int refCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1405d0510_oldRef) == 0x30, "Struct_1405d0510_oldRef layout");
}

extern "C" char DAT_1421a4280[];
extern "C" char DAT_1421a4288[];
extern "C" bool sub_1405d0510(unsigned int* handle /* src: GUESS (medium) */, s64* slot /* src: GUESS (medium) */) {
    unsigned int handleValue = *handle;  // src: GUESS (medium)
    Struct_1405d0510_oldRef* oldRef;  // src: GUESS (medium)
    if (handleValue == 0) {
        oldRef = (Struct_1405d0510_oldRef*)(*slot);
        if (oldRef == 0) return *slot != 0;
        *slot = 0;
    } else {
        unsigned int index = handleValue & 0xfffffu;  // src: GUESS (medium)
        oldRef = (Struct_1405d0510_oldRef*)(*slot);
        long long entry = ((Struct_1405d0510_DAT_1421a4288_el*)g_pBSHandleRefObject)[(unsigned long long)index].handleRefObject;  // src: GUESS (medium)
        long long newRef = (entry != 0) ? entry - 0x20 : 0;  // src: GUESS (medium)
        if ((long long)oldRef != newRef) {
            if (newRef != 0) {
                _InterlockedIncrement((volatile long*)&((Struct_1405d0510_newRef*)newRef)->refCount[0]);
            }
            *slot = newRef;
            if (oldRef != 0) {
                long prevCount = _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1);  // src: GUESS (medium)
                if (((prevCount - 1) & 0x3ff) == 0) {
                    ((NiRefObject*)&oldRef->handleRefObject)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
        }
        // Flags word in the parallel 16-byte table: bit 26 gates a generation check on the current referent.
        unsigned int flags = ((Struct_1405d0510_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)index].handleFlags;  // src: GUESS (medium)
        if (((flags >> 0x1a) & 1) == 0 || (flags & 0x3f00000u) != (handleValue & 0x3f00000u)) {
            oldRef = (Struct_1405d0510_oldRef*)(*slot);
        } else {
            oldRef = (Struct_1405d0510_oldRef*)(*slot);
            if ((oldRef->refCount >> 0xb) == index) return *slot != 0;
        }
        if (oldRef == 0) return *slot != 0;
        *slot = 0;
    }
    long refCount = _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1);  // src: GUESS (medium)
    if (((refCount - 1) & 0x3ff) == 0) {
        ((NiRefObject*)&oldRef->handleRefObject)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
    }
    return *slot != 0;
}
