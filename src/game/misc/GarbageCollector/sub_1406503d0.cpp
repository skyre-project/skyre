// name: GarbageCollector::Shutdown  // src: GUESS (confidence: medium) (called from the destructor; releases both pointer arrays and members, then tail-calls base cleanup)
// sub_1406503d0: tears down the object at a1 (two pointer arrays at +0x20 (8-byte, count +0x30) and +0x38 (4-byte, count +0x48)),
// releases its member sub-objects, then tail-calls sub_140650110(a1+8).
#include "polymorphic_object.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_1406503d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406503d0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08
    void* forms;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int formCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    void* handles;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    unsigned int count;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    unsigned char unk50[0x18];          // 50
    unsigned char unk68[0x18];          // 68
    unsigned char unk80[0x18];          // 80
    unsigned char unk98[0x18];          // 98
    unsigned char unkB0[0x18];          // B0
    unsigned char navMeshes[0x1];           // C8 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406503d0_self) == 0xD0, "Struct_1406503d0_self layout");
}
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

extern "C" void sub_1406503d0(Struct_1406503d0_self* self /* src: GUESS (medium) */) {
    unsigned count = self->count;  // src: GUESS (medium)
    if (count) {
        int* entry = (int*)self->handles;  // src: GUESS (medium)
        int* entryEnd = entry + count;  // src: GUESS (medium)
        if (entry != entryEnd) {
            do {
                int entryValue = *entry;  // src: GUESS (low)
                if ((int)sub_14064f3b0(&entryValue) != 1) break;
                ++entry;
            } while (entry != entryEnd);
        }
    }
    unsigned count2 = self->formCount;  // src: GUESS (medium)
    if (count2) {
        char** item = (char**)self->forms;  // src: GUESS (medium)
        char** itemEnd = item + count2;  // src: GUESS (medium)
        if (item != itemEnd) {
            do {
                TESDataHandler_ReleaseForm(g_pTESDataHandler, (TESForm*)*item);
                ++item;
            } while (item != itemEnd);
        }
        count2 = self->formCount;
    }
    char** begin = 0;  // src: GUESS (medium)
    char** end = 0;  // src: GUESS (medium)
    if (count2) {
        begin = (char**)self->forms;
        end = begin + count2;
    }
    // release each non-null element of the +0x20 array
    for (; begin != end; ++begin) {
        char* obj = *begin;  // src: GUESS (medium)
        if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    if (self->forms) {
        BSTArrayHeapAllocator_Deallocate(&self->forms);
        self->formCount = 0;
    }
    BSTArray_NiPointer_NavMesh_dtor(&self->navMeshes);
    GarbageCollector_ClearRefCountedArray(&self->unkB0);
    BSTSmartPointerArray_dtor_50300(&self->unk98);
    BSTArray_dtor_038f0(&self->unk80);
    GarbageCollector_ReleaseRefCountedEntries(&self->unk68);
    BSTSmartPointerArray_dtor_22980(&self->unk50);
    if (self->handles) {
        BSTArrayHeapAllocator_Deallocate(&self->handles);
        self->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->count);
    BSTArrayHeapAllocator_dtor(&self->handles);
    if (self->forms) {
        BSTArrayHeapAllocator_Deallocate(&self->forms);
        self->formCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->formCount);
    BSTArrayHeapAllocator_dtor(&self->forms);
    BSTArray_Clear_50110(&self->unk08);
}
