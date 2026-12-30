// name: BSScript__ObjectBindPolicy::ResolveBoundHandle  // src: GUESS (confidence: low) (takes spinlock at self+0x18, looks up key in self+0x20 table, copies result into scrap array)
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_141488420_scrap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141488420_scrap {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141488420_scrap) == 0x20, "Struct_141488420_scrap layout");
}

// Opaque_141488420_lockGuard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141488420_lockGuard;

struct ScrapArray;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned char BSTScrapHashMap_Find_8d460(void* a, void* b, void* c);  // 14148d460
extern "C" long long BSTArray_BSTSmartPointer_BSScript_Object_CopyFromSet(void* a, void* b);  // 14148c050
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) {
        old = *s;
        *s = 0x18;
    }
    ~TagScope() { *slot = old; }
};
}

// Scoped TLS-tagged dispatch: clears scrap array, runs virtual lookup, conditional guarded release.
extern "C" unsigned int sub_141488420(BSScript__ObjectBindPolicy* self /* src: GUESS (high) */,
                                      void* key /* src: GUESS (low) */,
                                      ScrapArray* scrap /* src: GUESS (medium) */) {
    TagScope tag((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (low) (RAII restore of TLS slot)
    void* keyCopy = key;  // src: GUESS (low)
    Opaque_141488420_lockGuard* lockGuard;  // src: GUESS (low)
    long long callOut[10];  // src: GUESS (low)

    volatile long** scriptHandles = *(volatile long***)&((Struct_141488420_scrap*)scrap)->elements;  // src: GUESS (medium)
    if (scriptHandles) {
        unsigned count = ((Struct_141488420_scrap*)scrap)->count;  // src: GUESS (medium)
        if (count) {
            s64 remaining = count;  // src: GUESS (medium)
            do {
                BSScript_BoundScript_DecRef((int*)*scriptHandles++);
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(scrap);
        ((Struct_141488420_scrap*)scrap)->count = 0;
    }

    BSScript__IVirtualMachine* vmInterface = self->vm;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* policyObj = (BSScript__IObjectHandlePolicy*)vmInterface->GetObjectHandlePolicy1();  // src: GUESS (low)
    if (key != (void*)policyObj->EmptyHandle()) {
        BSAutoLock_BSSpinLock_ctor(&lockGuard, &self->attachedScriptsLock);
        callOut[0] = 0;
        if (BSTScrapHashMap_Find_8d460(&self->attachedScripts, &keyCopy, callOut))
            BSTArray_BSTSmartPointer_BSScript_Object_CopyFromSet(callOut, scrap);
        if (*(int*)callOut == 1)
            BSScript_BoundScript_DecRef((int*)callOut[1]);
        volatile long* owner = (volatile long*)lockGuard;  // src: GUESS (medium)
        if (owner) {
            _mm_lfence();
            if (*(volatile long*)owner == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)owner)->lockCount == 1) {
                    *(volatile long*)owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)owner + 1, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)owner + 1);
                }
            }
        }
    }
    return tag.old;
}
