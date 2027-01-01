// ImageSpaceEffectDepthOfField: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectDepthOfField.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ImageSpaceEffectDepthOfField.cpp.
#include "polymorphic_object.h"
struct ImageSpaceEffectParam;
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectDepthOfField.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141550840_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141550840_data {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_141550840_data) == 0x18, "Struct_141550840_data layout");
}

namespace {
// Struct_141550840_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141550840_holder {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141550840_holder) == 0x18, "Struct_141550840_holder layout");
}

namespace {
// Struct_141551f10_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141551f10_data {
    unsigned char _pad_0[0x8];
    void* secondParam;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141551f10_data) == 0x10, "Struct_141551f10_data layout");
}
extern "C" char DAT_141b48018[];
extern "C" char DAT_141b47fa0[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" long long ReleaseRefCountedSlot_54ed0(void* p);  // 141554ed0
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

// sub_141550840  name: ImageSpaceEffectDepthOfField::~ImageSpaceEffectDepthOfField  // src: LE_MAP (??1ImageSpaceEffectDepthOfField@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Destructor for ImageSpaceEffectDepthOfField: releases owned slots, tears down members, tail-calls base dtor.
void ImageSpaceEffectDepthOfField::Destruct() {
    SKD_FN(141550840);
    // Reset vtable to this class's table before releasing owned objects.
    *(void**)this = ImageSpaceEffectDepthOfField_vftable;
    char* slot0Obj = ((Struct_141550840_data*)this->effectParams.data)->unk10;  // src: GUESS (medium)
    if (slot0Obj) {
        // Release slot 0 through its virtual deleter (vtbl[0], flag 1).
        ((PolymorphicObject*)slot0Obj)->DeletingDtor(1);
        if (this->effectParams.freeIdx > 2) {
            Struct_141550840_holder* holder = (Struct_141550840_holder*)this->effectParams.data;  // src: GUESS (medium)
            if (holder->unk10)
                --this->effectParams.size;
            holder->unk10 = 0;
        } else {
            this->effectParams.freeIdx = 3;
            Struct_141550840_holder* holder = (Struct_141550840_holder*)this->effectParams.data;  // src: GUESS (medium)
            holder->unk10 = 0;
        }
    }
    ImageSpaceEffectParam** table = (ImageSpaceEffectParam**)this->effectParams.data;  // src: GUESS (medium)
    char* slot1Obj = (char*)table[1];  // src: GUESS (medium)
    if (slot1Obj) {
        ((PolymorphicObject*)slot1Obj)->DeletingDtor(1);
        if (this->effectParams.freeIdx > 1) {
            if (((Struct_141550840_data*)this->effectParams.data)->unk08)
                --this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 2;
        }
        ((Struct_141550840_data*)this->effectParams.data)->unk08 = 0;
        table = (ImageSpaceEffectParam**)this->effectParams.data;
    }
    if (table[0]) {
        char* slot2Obj = (char*)table[0];  // src: GUESS (medium)
        ((PolymorphicObject*)slot2Obj)->DeletingDtor(1);
        if (this->effectParams.freeIdx) {
            if (*(void**)this->effectParams.data)
                --this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 1;
        }
        *(void**)this->effectParams.data = 0;
    }
    // Destroy the inline array of 4 x 0x20-byte elements at this+0xC8.
    CRT_EHVectorDestructorIterator(this->buffers, 0x20, 4, (void (*)(void*))ReleaseRefCountedSlot_54ed0);
    ReleaseRefCountedSlot_54ed0(&this->maskBuffer.texture);
    // Restore the base-class vtable before the tail call into the base teardown.
    this->options.__vftable = NiTArray_bool_NiTMallocInterface_bool_vftable;
    crt_NiFree((char*)this->options.data);
    return this->ImageSpaceEffect::Destruct();
}

// sub_141551f10  name: ImageSpaceEffectDepthOfField::~ImageSpaceEffectDepthOfField  // src: COMMONLIB (vtable slot 0x0: ~ImageSpaceEffectDepthOfField() override)
// ImageSpaceEffectDepthOfField dtor body: release slots, teardown members, optional delete
ImageSpaceEffectDepthOfField* ImageSpaceEffectDepthOfField::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(141551f10);
    *(void**)this = ImageSpaceEffectDepthOfField_vftable;
    ImageSpaceEffectParam** owner = (ImageSpaceEffectParam**)this->effectParams.data;  // src: GUESS (low)
    char** slot10 = (char**)owner[2];  // src: GUESS (low)
    if (slot10) {
        ((PolymorphicObject*)slot10)->DeletingDtor(1);
        if (this->effectParams.freeIdx > 2) {
            owner = (ImageSpaceEffectParam**)this->effectParams.data;
            if (owner[2])
                this->effectParams.size += 0xffff;
        } else {
            this->effectParams.freeIdx = 3;
            owner = (ImageSpaceEffectParam**)this->effectParams.data;
        }
        owner[2] = 0;
    }
    owner = (ImageSpaceEffectParam**)this->effectParams.data;
    char** slot8 = (char**)owner[1];  // src: GUESS (low)
    if (slot8) {
        ((PolymorphicObject*)slot8)->DeletingDtor(1);
        if (this->effectParams.freeIdx > 1) {
            if (((Struct_141551f10_data*)this->effectParams.data)->secondParam)
                this->effectParams.size += 0xffff;
        } else {
            this->effectParams.freeIdx = 2;
        }
        ((Struct_141551f10_data*)this->effectParams.data)->secondParam = 0;
        owner = (ImageSpaceEffectParam**)this->effectParams.data;
    }
    if (owner[0]) {
        char* slot0 = (char*)owner[0];  // src: GUESS (low)
        ((PolymorphicObject*)slot0)->DeletingDtor(1);
        if (this->effectParams.freeIdx) {
            if (*(void**)this->effectParams.data)
                this->effectParams.size += 0xffff;
        } else {
            this->effectParams.freeIdx = 1;
        }
        *(void**)this->effectParams.data = 0;
    }
    // buffers is the ImageSpaceTexture[4] block, released via its own dtor
    CRT_EHVectorDestructorIterator(this->buffers, 0x20, 4, (void (*)(void*))ReleaseRefCountedSlot_54ed0);  // src: GUESS (low)
    // maskBuffer.texture is the 8-byte member torn down before the options array
    ReleaseRefCountedSlot_54ed0(&this->maskBuffer.texture);  // src: GUESS (low)
    this->options.__vftable = NiTArray_bool_NiTMallocInterface_bool_vftable;
    crt_NiFree((char*)this->options.data);  // src: GUESS (low)
    this->ImageSpaceEffect::Destruct();  // src: GUESS (low)
    if ((deleteFlag & 1) != 0)
        operator_delete_sized((char*)this, 0x158);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
