// name: hkReferencedObject::lockInit  // src: HAVOK_SDK (between matched neighbours of the same object 0.712; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkReferencedObject::lockInit(hkReferencedObject::LockMode))
// Says how the counts of references are protected: the first call makes the lock that all objects share, later ones only change its mode.
#include "havok_thread_heap.h"
#include "global_names.h"

namespace {
struct Lock {  // hkReferencedObjectLock
    havok::ObjectHeader header;         // 00
    int mode;                           // 10
};
static_assert(offsetof(Lock, mode) == 0x10, "hkReferencedObjectLock layout");
constexpr int kSizeOfLock = 0x50;
}  // namespace

extern "C" Lock* DAT_14325a808;
extern "C" Lock* hkReferencedObjectLock_ctor(void* memory);  // 140aa2d00: hkReferencedObjectLock's constructor
extern "C" void RefCountedObject_Release(Lock* lock);  // 140aa2890: removeReference

extern "C" void sub_140aa2bb0(int mode) {
    if (hkSingleton_hkReferencedObjectLock_s_instance) {
        hkSingleton_hkReferencedObjectLock_s_instance->mode = mode;
        return;
    }
    Lock* lock = hkReferencedObjectLock_ctor(havok::AllocateObject<kSizeOfLock>());
    lock->mode = mode;
    if (hkSingleton_hkReferencedObjectLock_s_instance)
        RefCountedObject_Release(hkSingleton_hkReferencedObjectLock_s_instance);
    hkSingleton_hkReferencedObjectLock_s_instance = lock;
}
