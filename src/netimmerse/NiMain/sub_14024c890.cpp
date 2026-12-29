// name: NiNode::ReleaseReferences  // src: GUESS (confidence: low) (calls NiNode::ReleaseChildren, then releases refcounted members at self+0x8, 0x10, 0x28 via Interloc)
// Tears down the object's owned pointers/refcounted members (sub_14024c890).
#include "types/ScreenSplatter.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct NiNode;

extern "C" void* BSTSingletonImplicit_ScreenSplatterTextureManager_QInstance();  // 14024db10
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void NiNode_ReleaseChildren(NiNode* self);  // 14024dce0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" long long NiPointer_Release_b29d0(void* refSlot);  // 1401b29d0
extern "C" long long DAT_1431a5000;

extern "C" void sub_14024c890(ScreenSplatter* self /* src: GUESS (medium) */) {
    // Release the three entries of the global table returned by sub_14024db10.
    long long* slots = (long long*)BSTSingletonImplicit_ScreenSplatterTextureManager_QInstance();  // src: GUESS (medium)
    u64 remaining = 3;  // src: GUESS (medium)
    do {
        NiRefObject* owned = (NiRefObject*)(*slots);  // src: GUESS (medium)
        if (owned) {
            *slots = 0;
            ReleasePooledNodeRef(owned);
        }
        ++slots;
        --remaining;
    } while (remaining);

    if (*(char*)&self->enabled) {
        NiNode_ReleaseChildren(self->root);
        volatile long* ownerA = *(volatile long**)&self->root;  // src: GUESS (medium)
        if (ownerA) {
            self->root = nullptr;
            if (_InterlockedExchangeAdd(ownerA + 2, 0xFFFFFFFF) == 1)
                ((NiRefObject*)ownerA)->DeleteThis();
        }
        volatile long* ownerB = *(volatile long**)&self->camera;  // src: GUESS (medium)
        if (ownerB) {
            self->camera = nullptr;
            if (_InterlockedExchangeAdd(ownerB + 2, 0xFFFFFFFF) == 1)
                ((NiRefObject*)ownerB)->DeleteThis();
        }
    }
    *(char*)&self->enabled = 0;

    // Release the three refcounted pointers stored from offset 0x28.
    volatile long** cursor = (volatile long**)&self->textures[0];  // src: GUESS (medium)
    u64 left = 3;  // src: GUESS (medium)
    do {
        NiRefObject* obj = (NiRefObject*)*cursor;  // src: GUESS (medium)
        if (obj) {
            *cursor = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, 0xFFFFFFFF) == 1)
                obj->DeleteThis();
        }
        ++cursor;
        --left;
    } while (left);

    CRT_EHVectorDestructorIterator(self->textures, 8, 3, (void (*)(void*))NiPointer_Release_b29d0);

    volatile long* ownerC = *(volatile long**)&self->camera;  // src: GUESS (medium)
    if (ownerC) {
        if (_InterlockedExchangeAdd(ownerC + 2, 0xFFFFFFFF) == 1)
            ((NiRefObject*)ownerC)->DeleteThis();
    }
    volatile long* ownerD = *(volatile long**)&self->root;  // src: GUESS (medium)
    if (ownerD && _InterlockedExchangeAdd(ownerD + 2, 0xFFFFFFFF) == 1)
        ((NiRefObject*)ownerD)->DeleteThis();

    g_ScreenSplatter_Init_pScreenSplatter = 0;
}
