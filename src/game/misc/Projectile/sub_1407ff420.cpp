// name: Projectile_ShiftCachedRefs  // src: GUESS (confidence: low) (shifts four refcounted globals down a chain slot0 to slot3 under a TLS tag scope guard)
// Rotates four refcounted global pointers under TLS tag 0x35 (save/restore scope guard).
#include "types/NiRefObject.h"
#include "types/bhkSphereShape.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1432529a0;
extern "C" void* DAT_143252998;
extern "C" void* DAT_143252990;
extern "C" void* DAT_143252988;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    // Sets the per-thread tag to 0x35 and remembers the previous value for the destructor.
    TagScope() {
        slot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *slot;
        *slot = 0x35;
    }
    ~TagScope() { *slot = old; }
};

__forceinline void relref(void* p) {
    if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}

__forceinline void addref(void* p) {
    _InterlockedIncrement((volatile long*)((char*)p + 8));
}
}

extern "C" unsigned int sub_1407ff420() {
    TagScope tag;

    // Slot 0 is cleared first; the taken reference is released after the clear.
    void* cur0 = g_Projectile_ShutdownSharedReferences_ptr_3;  // src: GUESS (medium)
    if (cur0) {
        void* held = cur0;  // src: GUESS (medium)
        cur0 = 0;
        g_Projectile_ShutdownSharedReferences_ptr_3 = 0;
        if (held) {
            relref(held);
            cur0 = g_Projectile_ShutdownSharedReferences_ptr_3;
        }
    }

    // Slot 1 takes a new reference on cur0 and releases its previous value.
    void* cur1 = g_Projectile_ShutdownSharedReferences_pNiRefObject;  // src: GUESS (medium)
    if (cur1 != cur0) {
        void* prev = cur1;  // src: GUESS (medium)
        cur1 = cur0;
        if (cur0) addref(cur0);
        g_Projectile_ShutdownSharedReferences_pNiRefObject = cur0;
        if (prev) {
            relref(prev);
            cur1 = g_Projectile_ShutdownSharedReferences_pNiRefObject;
        }
    }

    // Slot 2 follows the same pattern, fed from slot 1.
    void* cur2 = g_Projectile_ShutdownSharedReferences_ptr_2;  // src: GUESS (medium)
    if (cur2 != cur1) {
        void* prev = cur2;  // src: GUESS (medium)
        cur2 = cur1;
        if (cur1) addref(cur1);
        g_Projectile_ShutdownSharedReferences_ptr_2 = cur1;
        if (prev) {
            relref(prev);
            cur2 = g_Projectile_ShutdownSharedReferences_ptr_2;
        }
    }

    // Slot 3 takes its new value from slot 2 and releases the old value.
    bhkSphereShape* cur3 = (bhkSphereShape*)g_Projectile_ShutdownSharedReferences_ptr;  // src: GUESS (medium)
    if (((void*)cur3) != cur2) {
        if (cur2) addref(cur2);
        g_Projectile_ShutdownSharedReferences_ptr = cur2;
        if (cur3) relref(cur3);
    }

    return tag.old;
}
