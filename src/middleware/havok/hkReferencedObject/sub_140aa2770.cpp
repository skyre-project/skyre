// name: hkReferencedObject::RemoveReference  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140aa2770 -- thread-safe release of a small refcounted object whose layout is
//   +0 vtable (slot 0 = scalar-deleting dtor), +8 u16 "managed" flag, +0xA i16 refcount.
// Managed objects (+8 != 0) are released here: a count of 1 is zeroed and destroyed directly;
// otherwise the decrement is performed under the global recursive "engine lock" (a
// CRITICAL_SECTION at manager+0x28 guarded by a TLS owner marker 0x23DF4554 and a depth count
// at manager+0x14) when the manager's threaded flag (+0x10 == 1) is set.  When the previous
// count was 1 the object is destroyed via vtable slot 0 (arg 1 = free memory).
#include "types/Struct_140aa26b0.h"
#include "global_names.h"

namespace {
// Struct_140aa2770_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aa2770_mgr {
    unsigned char _pad_0[0x28];
    unsigned char lock[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa2770_mgr) == 0x30, "Struct_140aa2770_mgr layout");
}
typedef struct _RTL_CRITICAL_SECTION* PCS;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(PCS);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(PCS);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* val);

extern "C" char* DAT_14325a808;  // lock manager
extern "C" unsigned long DAT_14325a840;  // TLS slot index

namespace {
struct RefObj {
    virtual void Destroy(unsigned freeMemory);
    unsigned short managed;             // +0x08
    short refCount;                     // +0x0A
};
}

extern "C" void sub_140aa2770(RefObj* obj) {
    if (obj->managed == 0)
        return;
    if (obj->refCount == 1) {
        obj->refCount = 0;
        obj->Destroy(1);
        return;
    }
    Struct_140aa26b0* mgr = (Struct_140aa26b0*)hkSingleton_hkReferencedObjectLock_s_instance;
    short old;
    if (mgr->lockMode == 1 && (int)(size_t)TlsGetValue(hkReferencedObjectLock_s_lockedAll) != 0x23DF4554) {
        if ((int)(size_t)TlsGetValue(hkReferencedObjectLock_s_lockedAll) == 0x23DF4554) {
            ++mgr->lockCount;
        } else {
            EnterCriticalSection((PCS)((Struct_140aa2770_mgr*)mgr)->lock);
            mgr->lockCount = 1;
            TlsSetValue(hkReferencedObjectLock_s_lockedAll, (void*)0x23DF4554);
        }
        old = obj->refCount;
        obj->refCount = old - 1;
        --mgr->lockCount;
        if (mgr->lockCount <= 0) {
            TlsSetValue(hkReferencedObjectLock_s_lockedAll, 0);
            LeaveCriticalSection((PCS)((Struct_140aa2770_mgr*)mgr)->lock);
        }
    } else {
        old = obj->refCount;
        obj->refCount = old - 1;
    }
    if (old == 1)
        obj->Destroy(1);
}
