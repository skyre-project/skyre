// SkyrimScript___A0xa72c052e__DisableFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__DisableFunctor.h
#include "types/BSStorage.h"
#include "polymorphic_object.h"
#include "types/BSFadeNode.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/NiObject.h"
#include "types/TESObjectREFR.h"
#include "types/SaveBufferedWriter.h"
#include "types/SkyrimScript___A0xa72c052e__DisableFunctor.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/SaveStorageWrapper.h"
#include "types/SkyrimScript__DelayFunctor.h"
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
// Struct_140a42cb0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a42cb0_newPtr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140a42cb0_newPtr) == 0xC, "Struct_140a42cb0_newPtr layout");
}

namespace {
// Struct_140a42cb0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a42cb0_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a42cb0_oldPtr) == 0x10, "Struct_140a42cb0_oldPtr layout");
}

// Opaque_140a42aa0_srcBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a42aa0_srcBuf;

namespace {
// Struct_140a42aa0_rootNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a42aa0_rootNode {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x38];
    float unk130;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_140a42aa0_rootNode) == 0x138, "Struct_140a42aa0_rootNode layout");
}
extern "C" int DAT_143275610;
extern "C" char DAT_1420d663c;
extern "C" unsigned GameScript_GetFadeStatus(unsigned key);  // 140a56c80
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool sub_140275530(void* obj, float t, int z);
extern "C" void SkyrimScript_RemoveMatchingEntries(unsigned key);  // 140a5d9f0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" char GameScript_WriteFormIDToSave(SaveStorageWrapper* a, unsigned int b);  // 1409cf9b0
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" char SkyrimScript_ReadFormIDFromSave(void* a, void* b);  // 1409cfa00
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a42aa0  name: SkyrimScript::`anonymous namespace'::DisableFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_140a42aa0: timed state update on a1 (flag bit 0 at +0x18), then zero-initialise out-param a2 from sub_1409f1e30().
unsigned long long* SkyrimScript___A0xa72c052e__DisableFunctor::sub_140a42aa0(unsigned long long* outBuf /* src: GUESS (medium) */) {
    SKD_FN(140a42aa0);
    bool notReady = GameScript_GetFadeStatus(this->referenceFormID) != 2;  // src: GUESS (low)
    TESForm* formObj = TESForm_GetFormByNumericID(this->referenceFormID);  // src: GUESS (medium)
    unsigned char flagsByte = this->flags;  // src: GUESS (medium)
    unsigned char newFlags;  // src: GUESS (medium)
    if (formObj) {
        if ((flagsByte & 1) && !notReady) {
            int elapsedMs = appTimer - (int)this->startTime;  // src: GUESS (medium)
            bool stepOk = sub_140275530(formObj, (float)(unsigned int)elapsedMs * 0.001f, 0);  // src: GUESS (low)
            NiObject* actor3D = ((TESObjectREFR*)formObj)->Get3D2();  // src: GUESS (low)
            bool canPlay = true;  // src: GUESS (low)
            if (actor3D) {
                BSFadeNode* rootNode = actor3D->AsFadeNode();  // src: GUESS (low)
                if (rootNode) {
                    if ((rootNode->flags & 0x8000) != 0 || !BSFadeNode_bFadeEnabled || rootNode->currentFade > 0.0f)
                        canPlay = false;
                }
            }
            // flag bit 0 is cleared once the timer has expired or the step failed
            if ((stepOk && canPlay) || (unsigned)elapsedMs > 0x1388)
                this->flags &= 0xfe;
        }
        newFlags = this->flags;
        if ((newFlags & 1) == 0) {
            if (!notReady) {
                ((TESObjectREFR*)formObj)->Disable();
                SkyrimScript_RemoveMatchingEntries(this->referenceFormID);
                goto LABEL_5;
            }
            goto LABEL_4;
        }
    } else {
        newFlags = flagsByte & 0xfe;
        this->flags = newFlags;
    }
    if (notReady) {
    LABEL_4:
        this->flags = newFlags & 0xfe;
    }
LABEL_5: {
    Opaque_140a42aa0_srcBuf* srcBuf = (Opaque_140a42aa0_srcBuf*)BSScript_GetNoneVariable();  // src: GUESS (low)
    outBuf[0] = 0;
    *(unsigned*)outBuf = 0;
    ((Struct_Arr_data_2*)outBuf)->unk08 = 0;
    BSScript_Variable_Assign(outBuf, (unsigned long long*)srcBuf);  // src: GUESS (low)
}
    return outBuf;  // src: GUESS (low)
}

// sub_140a42c00  name: SkyrimScript::`anonymous namespace'::DisableFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
// sub_140a42c00: validates a1/a2 via two predicates, then calls a2 vtable slot 0x28 or appends a1's byte to a2's buffer.
// Known callees: sub_1409b2680 = SkyrimScript__DelayFunctor::Save, sub_1409cf9b0 = SkyrimScript_WriteNumericIDRecord, sub_1402fec00 = BufferedWriter::EnsureWriteSpace.
char SkyrimScript___A0xa72c052e__DisableFunctor::Save(SaveStorageWrapper* writer /* src: GUESS (low) */) {
    SKD_FN(140a42c00);
    SaveStorageWrapper* writerBytes = writer;  // byte view of writer for field offsets; src: GUESS (medium)
    if (((SkyrimScript__DelayFunctor*)this)->Save(writer) && GameScript_WriteFormIDToSave(writer, this->referenceFormID)) {
        bool flagClear = ((char)writerBytes->useStreamBuffer == 0);  // src: GUESS (low)
        char value = this->flags;  // byte to emit; src: GUESS (medium)
        if (flagClear || !writerBytes->streamBuffer) {
            if (!((int (*)(void*, unsigned long long, char*))(*(const SaveStorageWrapper_vtbl**)writer)->Write)(writer, 1, &value))
                return 1;
        } else if (!BSStorage_PrepareStreamBuffer(writer, 1)) {
            SaveBufferedWriter* chunk = (SaveBufferedWriter*)(writerBytes->streamBuffer);  // src: GUESS (low)
            *(char*)(chunk->cursor) = value;
            (*(long long*)&chunk->cursor)++;
            return 1;
        }
    }
    return 0;
}

// sub_140a42cb0  name: SkyrimScript::`anonymous namespace'::DisableFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 14 other sourced functions in this slot have the name)
// sub_140a42cb0: validate two helper calls and a vcall result, then swap a refcounted pointer at obj+0x20 and store a global dword at obj+0x10.
unsigned int SkyrimScript___A0xa72c052e__DisableFunctor::UpdateDebugInterfaceState(void** obj /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (low) */) {
    SKD_FN(140a42cb0);
    char outValue;  // src: GUESS (low) out-param of the slot 4 vcall on obj
    unsigned char ok;  // src: GUESS (medium) success flag returned as the result
    char state;  // src: GUESS (medium) value stored at this+0x18
    if (((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)obj) && SkyrimScript_ReadFormIDFromSave(obj, &this->referenceFormID) && !((BSStorage*)obj)->Read(1, (void*)&outValue)) {
        state = outValue;
        ok = 1;
    } else {
        ok = 0;
        state = 0;
    }
    if (mode < 3)
        state = state != 0 ? 3 : 0;
    this->flags = state;
    Struct_140a42cb0_oldPtr* oldPtr = (Struct_140a42cb0_oldPtr*)this->vm;  // src: GUESS (medium) refcounted pointer being replaced
    BSScript__IVirtualMachine* newPtr = GameVM_pInstance->impl;  // src: GUESS (medium) new pointer from the VM debug interface
    if ((char*)newPtr == (char*)oldPtr)
        goto done;
    if (newPtr)
        _InterlockedIncrement((volatile long*)&*(int*)&newPtr->_refCount);
    this->vm = newPtr;
    if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1) {
        ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        this->startTime = (appTimer);
        return (unsigned int)(unsigned char)(ok);
    }
done:
    this->startTime = (appTimer);
    return (unsigned int)(unsigned char)(ok);
}

// sub_140a50510  name: SkyrimScript::`anonymous namespace'::DisableFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
// Release refcounted member at +0x20, base dtor sub_1409b2650, conditional free (size 0x28) when flag bit0 set; returns this.
// body: MUDCRAB (leaves/BaseSmartPtrDeletingDtor.cpp)
SkyrimScript___A0xa72c052e__DisableFunctor* SkyrimScript___A0xa72c052e__DisableFunctor::Destruct_140a50510(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a50510);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium) member at +0x20, refcount at +8
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(char*, int))(*(const BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)((char*)refObj, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
