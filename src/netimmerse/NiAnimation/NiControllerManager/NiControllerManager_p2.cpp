// NiControllerManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiControllerManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiControllerManager.cpp.
#include "types/NiAVObjectPalette.h"
#include "types/NiControllerManager.h"
#include <intrin.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_140f53380_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f53380_this {
    unsigned char _pad_0[0xBC];
    int unkBC;  // BC
};
static_assert(sizeof(Struct_140f53380_this) == 0xC0, "Struct_140f53380_this layout");
}

// Opaque_140f53380_listener: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f53380_listener;
extern "C" char DAT_141a51d70[];
extern "C" char DAT_141a51d50[];
extern "C" long long NiPointer_Release_20e30(void*);  // 140220e30
extern "C" void NiControllerManager_ClearSequences(void* seqMap /* src: GUESS (low) */);  // 140f53c20
extern "C" void BSAnimNoteListener_dtor(void* obj /* src: GUESS (low) */);  // 140f6a280
extern "C" void sub_140f52fc0(void* map /* src: GUESS (low) */);
extern "C" void crt_NiFree(const char* obj /* src: GUESS (low) */);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

// sub_140f53380  name: NiControllerManager::~NiControllerManager  // src: COMMONLIB (vtable slot 0x0: ~NiControllerManager() override)
NiControllerManager* NiControllerManager::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f53380);
    *(void**)this = NiControllerManager_vftable;
    NiControllerManager_ClearSequences(&this->sequenceArray);
    ((Struct_140f53380_this*)this)->unkBC = 0;
    Opaque_140f53380_listener* listener = (Opaque_140f53380_listener*)this->listener;  // src: GUESS (medium) BSAnimNoteListener*
    if (listener) {
        BSAnimNoteListener_dtor(listener);
        operator_delete_sized(listener, 0x18);
    }
    NiAVObjectPalette* palRef = this->objectPalette;  // src: GUESS (medium) NiAVObjectPalette refcounted ptr
    if (palRef && _InterlockedExchangeAdd((volatile long*)palRef + 2, -1) == 1)
        palRef->DeleteThis();
    char* blendData = (char*)this->tempBlendSeqs.unk00;  // src: GUESS (medium) tempBlendSeqs data, size header at -8
    if (blendData) {
        unsigned long long* blendHdr = (unsigned long long*)(blendData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(blendData, 8, *blendHdr, (void (*)(void*))NiPointer_Release_20e30);
        operator_delete_array_sized(blendHdr, 8 * *blendHdr + 8);
    }
    sub_140f52fc0((char*)SCATTER_BODY(&this->stringMap));
    crt_NiFree((char*)this->activeSequences.unk00);
    this->sequenceArray.__vftable = NiTArray_NiTNewInterface_NiPointer_NiControllerSequence_vftable;
    char* seqData = (char*)this->sequenceArray.data;  // src: GUESS (medium) sequenceArray data, size header at -8
    if (seqData) {
        unsigned long long* seqHdr = (unsigned long long*)(seqData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(seqData, 8, *seqHdr, (void (*)(void*))NiPointer_Release_20e30);
        operator_delete_array_sized(seqHdr, 8 * *seqHdr + 8);
    }
    this->dtor();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xC8);
    return this;
}
