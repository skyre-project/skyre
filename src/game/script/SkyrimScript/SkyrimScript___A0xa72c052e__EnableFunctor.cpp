// SkyrimScript___A0xa72c052e__EnableFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__EnableFunctor.h
#include "polymorphic_object.h"
#include "types/BSFadeNode.h"
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/NiObject.h"
#include "types/TESObjectREFR.h"
#include "types/SkyrimScript___A0xa72c052e__EnableFunctor.h"
#include "types/TESForm.h"
#include <windows.h>
#include <stdint.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/BSMemStorage.h"
#include "types/SkyrimVM.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a429b0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a429b0_newPtr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140a429b0_newPtr) == 0xC, "Struct_140a429b0_newPtr layout");
}

namespace {
// Struct_140a429b0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a429b0_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a429b0_oldPtr) == 0x10, "Struct_140a429b0_oldPtr layout");
}

// Opaque_140a427a0_defaultValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a427a0_defaultValue;

namespace {
// Struct_140a427a0_child2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a427a0_child2 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x38];
    float unk130;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_140a427a0_child2) == 0x138, "Struct_140a427a0_child2 layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char* sub_1402754e0(char* self);
extern "C" bool sub_140275530(char* self, float rate, char increase);
extern "C" void TESObjectREFR_Enable(void** self);  // 1402f2840
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" unsigned GameScript_GetFadeStatus(int key);  // 140a56c80
extern "C" DWORD SkyrimScript_RemoveMatchingEntries(int a1);  // 140a5d9f0
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" unsigned DAT_143275610;
extern "C" float DAT_141b5bdc4;
extern "C" unsigned char DAT_1420d663c;
extern "C" float DAT_141b5be28;
extern "C" int BSStorage_PrepareStreamBuffer(struct Stream* s, unsigned long long n);  // 1402fec00
extern "C" char GameScript_WriteFormIDToSave(void* self, unsigned int n);  // 1409cf9b0
extern "C" unsigned char SkyrimScript_ReadFormIDFromSave(BSMemStorage* a, void* b);  // 1409cfa00
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a427a0  name: SkyrimScript::`anonymous namespace'::EnableFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctor; 15 of 15 other functions with a known name in this slot have it; the LE vtable of the class too)
unsigned long long* SkyrimScript___A0xa72c052e__EnableFunctor::LatentEnableWhenReady(unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(140a427a0);
    bool notReady = GameScript_GetFadeStatus(this->referenceFormID) != 1;  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(this->referenceFormID);  // src: GUESS (medium)
    unsigned char flags;  // src: GUESS (medium)
    if (form) {
        if (((form->formFlags >> 11) & 1) != 0) {
            TESObjectREFR_Enable((void**)form);
        } else {
            unsigned elapsed = appTimer - this->startTime;  // src: GUESS (low)
            bool inRange = sub_140275530((char*)form, (float)(long long)elapsed * kFloat_0p001, 1);  // src: GUESS (low)
            NiObject* child = ((TESObjectREFR*)form)->Get3D2();  // src: GUESS (low)
            bool allowed = true;  // src: GUESS (low)
            if (child) {
                BSFadeNode* child2 = child->AsFadeNode();  // src: GUESS (low)
                if (child2 && ((child2->flags >> 15) & 1) == 0 && BSFadeNode_bFadeEnabled != 0 && kFloat_1_copy10 > child2->currentFade) {
                    allowed = false;
                }
            }
            if ((inRange && allowed) || elapsed > 0x1388u) {  // 0x1388 = 5000 ms timeout
                this->flags &= 0xFEu;
            }
        }
        flags = this->flags;
        if ((flags & 1) == 0) {
            if (!notReady) {
                sub_1402754e0((char*)form);
                SkyrimScript_RemoveMatchingEntries(this->referenceFormID);
                goto done;
            }
            this->flags = flags & 0xFEu;
            goto done;
        }
    } else {
        this->flags &= 0xFEu;
        flags = this->flags;
        if (notReady) {
            this->flags = flags & 0xFEu;
        }
    }

done:
    Opaque_140a427a0_defaultValue* defaultValue = (Opaque_140a427a0_defaultValue*)BSScript_GetNoneVariable();  // src: GUESS (low)
    out[0] = 0;
    *(unsigned*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    BSScript_Variable_Assign(out, (unsigned long long*)defaultValue);  // src: GUESS (low)
    return out;  // src: GUESS (low)
}

// sub_140a42900  name: SkyrimScript::`anonymous namespace'::EnableFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
// sub_140a42900: validate a1 against a2 via callees, then write a1's byte into a2's stream buffer or call a2's vfunc slot 0x28.
char SkyrimScript___A0xa72c052e__EnableFunctor::Save(BSMemStorage* writer /* src: GUESS (low) */) {
    SKD_FN(140a42900);
    unsigned char byteValue;  // src: GUESS (medium)
    if (((SkyrimScript__DelayFunctor*)this)->Save(writer) && GameScript_WriteFormIDToSave(writer, this->referenceFormID)) {
        byteValue = this->flags;
        // Writer has no direct buffer (or buffer is null): go through the vfunc slot 0x28.
        // The byte at writer+0x18 is read raw: the header's unk18 is a uint64_t, not a char.
        if (writer->useStreamBuffer == 0 || !writer->streamBuffer) {
            if (!writer->Write(1, &byteValue))
                return 1;
        } else if (!BSStorage_PrepareStreamBuffer((struct Stream*)writer, 1)) {
            BSStorageDefs__StreamBuffer* buffer = writer->streamBuffer;  // src: GUESS (medium)
            char* cursor = (char*)buffer->head;  // src: GUESS (medium)
            *cursor = byteValue;
            ++*(char**)&buffer->head;
            return 1;
        }
    }
    return 0;
}

// sub_140a429b0  name: SkyrimScript::`anonymous namespace'::EnableFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 14 other sourced functions in this slot have the name)
unsigned int SkyrimScript___A0xa72c052e__EnableFunctor::Load(BSMemStorage* stream /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (low) */) {
    SKD_FN(140a429b0);
    unsigned char outByte;  // src: GUESS (medium)
    unsigned char okFlag;  // src: GUESS (medium)
    char outValue;  // src: GUESS (medium)
    if (((SkyrimScript__DelayFunctor*)this)->ReadFormID(stream) == 0) {  // (dest, stream): retail passes rcx/rdx through unchanged (were swapped)
        goto fail;
    }
    if (SkyrimScript_ReadFormIDFromSave(stream, &this->referenceFormID) == 0) {
        goto fail;
    }
    if ((unsigned int)stream->Read(1, &outValue) != 0) {
        goto fail;
    }
    outByte = outValue;
    okFlag = 1;
    goto clamp;
fail:
    okFlag = 0;
    outByte = 0;
clamp:
    if (mode < 3) {
        outByte = (outByte != 0) ? 3 : 0;
    }
    this->flags = outByte;
    {
        // swap the refcounted pointer at dest+0x20 with the VM's debug interface
        Struct_140a429b0_oldPtr* oldPtr = (Struct_140a429b0_oldPtr*)this->vm;  // src: GUESS (low)
        BSScript__IVirtualMachine* newPtr = GameVM_pInstance->impl;  // src: GUESS (low)
        if ((char*)newPtr != (char*)oldPtr) {
            if (newPtr) {
                _InterlockedIncrement((volatile long*)&*(int*)&newPtr->_refCount);
            }
            this->vm = newPtr;
            if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1) {
                ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
            }
        }
    }
    this->startTime = (appTimer);
    return (unsigned int)(unsigned char)(okFlag);
}

// sub_140a50330  name: SkyrimScript::`anonymous namespace'::EnableFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
SkyrimScript___A0xa72c052e__EnableFunctor* SkyrimScript___A0xa72c052e__EnableFunctor::Destruct_140a50330(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a50330);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium) field at +0x20 holds a refcounted object
    // Drop one reference; run the object's release slot when the count reaches zero.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    // Bit 0 of flags requests freeing this (size 0x28).
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
