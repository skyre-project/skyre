// name: hkReferencedObject::removeReferences  // src: GUESS (confidence: high) (drops a reference of each of a number of objects, under the global lock unless the thread holds it (declared in hkReferencedObject.h))
// sub_140aa29b0: TLS-owner-gated critical section wrapper; calls sub_140aa2890 on each strided element (count=a2, stride=a3).
#include "types/Struct_140aa26b0.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140aa29b0_g: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aa29b0_g {
    unsigned char _pad_0[0x28];
    unsigned char lock[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa29b0_g) == 0x30, "Struct_140aa29b0_g layout");
}

extern "C" void RefCountedObject_Release(void* p);  // 140aa2890
extern "C" unsigned int DAT_14325a840;
extern "C" char* DAT_14325a808;

extern "C" void sub_140aa29b0(char* objects /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemStride /* src: GUESS (high) */) {
    Struct_140aa26b0* g = (Struct_140aa26b0*)hkSingleton_hkReferencedObjectLock_s_instance;
    long long stride = elemStride;
    if (g->lockMode == 0 || (unsigned int)(size_t)TlsGetValue(hkReferencedObjectLock_s_lockedAll) == 0x23DF4554) {
        if (count > 0) {
            long long n = count;
            do {
                RefCountedObject_Release(*(void**)objects);
                objects += stride;
                --n;
            } while (n);
        }
    } else {
        if ((unsigned int)(size_t)TlsGetValue(hkReferencedObjectLock_s_lockedAll) == 0x23DF4554) {
            ++g->lockCount;
        } else {
            EnterCriticalSection((LPCRITICAL_SECTION)((Struct_140aa29b0_g*)g)->lock);
            g->lockCount = 1;
            TlsSetValue(hkReferencedObjectLock_s_lockedAll, (LPVOID)(size_t)0x23DF4554);
        }
        if (count > 0) {
            long long n = count;
            do {
                RefCountedObject_Release(*(void**)objects);
                objects += stride;
                --n;
            } while (n);
        }
        if (--g->lockCount <= 0) {
            TlsSetValue(hkReferencedObjectLock_s_lockedAll, nullptr);
            LeaveCriticalSection((LPCRITICAL_SECTION)((Struct_140aa29b0_g*)g)->lock);
        }
    }
}
