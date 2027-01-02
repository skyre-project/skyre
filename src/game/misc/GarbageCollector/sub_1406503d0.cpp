// name: GarbageCollector::Shutdown  // src: GUESS (confidence: medium) (called from the destructor; releases both pointer arrays and members, then tail-calls base cleanup)
// sub_1406503d0: tears down the object at a1 (two pointer arrays at +0x20 (8-byte, count +0x30) and +0x38 (4-byte, count +0x48)),
// releases its member sub-objects, then tail-calls sub_140650110(a1+8).
#include "polymorphic_object.h"
#include "types/GarbageCollection.h"
#include "global_names.h"  // global names
struct TESForm;

struct NavArr;
extern "C" char* DAT_14219ded8;
extern "C" void TESDataHandler_ReleaseForm(void* self, TESForm* pKill);  // 1401b6ea0
extern "C" void BSTSmartPointerArray_dtor_22980(void* self);  // 140222980
extern "C" void BSTArray_NiPointer_NavMesh_dtor(void* arr);  // 1402d0f10
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" long long sub_14064f3b0(void* p);
extern "C" void GarbageCollector_ClearRefCountedArray(void* p);  // 140650270
extern "C" void BSTSmartPointerArray_dtor_50300(void* p);  // 140650300
extern "C" long long BSTArray_dtor_038f0(void* p);  // 1402038f0
extern "C" void GarbageCollector_ReleaseRefCountedEntries(void* p);  // 1406501b0
extern "C" void BSTArray_Clear_50110(void* p);  // 140650110

extern "C" void sub_1406503d0(GarbageCollection* self /* src: GUESS (medium) */) {
    unsigned count = self->queuedRefHandles.size;  // src: GUESS (medium)
    if (count) {
        int* entry = (int*)self->queuedRefHandles.data;  // src: GUESS (medium)
        int* entryEnd = entry + count;  // src: GUESS (medium)
        if (entry != entryEnd) {
            do {
                int entryValue = *entry;  // src: GUESS (low)
                if ((int)sub_14064f3b0(&entryValue) != 1) break;
                ++entry;
            } while (entry != entryEnd);
        }
    }
    unsigned count2 = self->queuedForms.size;  // src: GUESS (medium)
    if (count2) {
        char** item = (char**)self->queuedForms.data;  // src: GUESS (medium)
        char** itemEnd = item + count2;  // src: GUESS (medium)
        if (item != itemEnd) {
            do {
                TESDataHandler_ReleaseForm(g_pTESDataHandler, (TESForm*)*item);
                ++item;
            } while (item != itemEnd);
        }
        count2 = self->queuedForms.size;
    }
    char** begin = 0;  // src: GUESS (medium)
    char** end = 0;  // src: GUESS (medium)
    if (count2) {
        begin = (char**)self->queuedForms.data;
        end = begin + count2;
    }
    // release each non-null element of the +0x20 array
    for (; begin != end; ++begin) {
        char* obj = *begin;  // src: GUESS (medium)
        if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    if (self->queuedForms.data) {
        BSTArrayHeapAllocator_Deallocate(&self->queuedForms.data);
        self->queuedForms.size = 0;
    }
    BSTArray_NiPointer_NavMesh_dtor(&self->queuedNavMeshes);
    GarbageCollector_ClearRefCountedArray(&self->unkB0);
    BSTSmartPointerArray_dtor_50300(&self->queuedFiles);
    BSTArray_dtor_038f0(&self->queuedUniqueObjects);
    GarbageCollector_ReleaseRefCountedEntries(&self->queuedBipedAnims);
    BSTSmartPointerArray_dtor_22980(&self->queuedNodes);
    if (self->queuedRefHandles.data) {
        BSTArrayHeapAllocator_Deallocate(&self->queuedRefHandles.data);
        self->queuedRefHandles.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->queuedRefHandles.size);
    BSTArrayHeapAllocator_dtor(&self->queuedRefHandles.data);
    if (self->queuedForms.data) {
        BSTArrayHeapAllocator_Deallocate(&self->queuedForms.data);
        self->queuedForms.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->queuedForms.size);
    BSTArrayHeapAllocator_dtor(&self->queuedForms.data);
    BSTArray_Clear_50110(&self->queuedObjects);
}
