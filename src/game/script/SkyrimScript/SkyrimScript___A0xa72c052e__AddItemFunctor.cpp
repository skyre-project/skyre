// SkyrimScript___A0xa72c052e__AddItemFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__AddItemFunctor.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimScript___A0xa72c052e__AddItemFunctor.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/BSMemStorage.h"
#include <string.h>
#include <stdint.h>
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a417f0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a417f0_newPtr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140a417f0_newPtr) == 0xC, "Struct_140a417f0_newPtr layout");
}

namespace {
// Struct_140a417f0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a417f0_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a417f0_oldPtr) == 0x10, "Struct_140a417f0_oldPtr layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void SkyrimScript_AddRefItem(void* a, TESObjectREFR* b, unsigned char c, unsigned d, void* e);  // 140a564c0
extern "C" char DAT_1419aabe0[];
extern "C" char DAT_1419aac38[];
extern "C" char DAT_1419aac60[];
namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p && (((unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};

__forceinline void Msg(void* obj, const char* m, unsigned w, int lvl) {
    ((void (*)(void*, const char*, unsigned, int))(*(const BSScript__IVirtualMachine_vtbl**)obj)->PostErrorToLogger_2)(obj, m, w, lvl);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(BSMemStorage* a, void* b);  // 1409d1ad0
struct SaveStorageWrapper;
extern "C" bool GameScript_WriteFormIDToSave(void* a, unsigned v);  // 1409cf9b0
extern "C" int BSStream_WriteUInt32(SaveStorageWrapper* self, unsigned value);  // 1409b0ce0
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" char SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" char SkyrimScript_ReadFormIDFromSave(BSMemStorage* a, void* b);  // 1409cfa00
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized();  // 1415a743c

// sub_140a415c0  name: SkyrimScript::`anonymous namespace'::AddItemFunctor::operator()  // src: LE_MAP (??RAddItemFunctor@?A0xfa5e5c7d@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Forcing item count to 1 - cannot add more then o...")
// sub_140a415c0: add item to container (ref-counted), write result handle to out-param a2, release container ref.
unsigned long long* SkyrimScript___A0xa72c052e__AddItemFunctor::AddItem(unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(140a415c0);
    char* containerRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->containerHandle[0], &containerRef);
    RefGuard guard = {containerRef};  // src: GUESS (low)
    TESForm* container = (TESForm*)containerRef;  // src: GUESS (medium)
    const char* message;  // src: GUESS (medium)
    TESForm* item;  // src: GUESS (medium)
    TESObjectREFR* itemAlt;  // src: GUESS (medium)
    if (!container) {
        message = str_CannotAddItemsToANoneContainer;
        goto L10;
    }
    item = TESForm_GetFormByNumericID(this->itemOrSourceContainerFormID);
    if (!item) {
        message = str_CannotAddANoneItemToAContainer;
        goto L10;
    }
    // slot 0x160 = AsReference2
    itemAlt = item->AsReference2();
    if (itemAlt) {
        if ((int)this->count != 1) {
            void* obj = this->vm;  // src: GUESS (medium)
            Msg(obj, str_ForcingItemCountTo1CannotAddMoreThenOneCopy, this->stackID, 1);
        }
        SkyrimScript_AddRefItem(container, itemAlt, this->silent, this->stackID, this->vm);
    } else {
        container->AddItem((TESObjectMISC*)item, (int)this->count, this->silent, this->stackID, this->vm);
    }
    goto L11;
L10: {
    void* obj = this->vm;  // src: GUESS (medium)
    Msg(obj, message, this->stackID, 2);
}
L11: {
    void* handle = BSScript_GetNoneVariable();  // src: GUESS (medium)
    *out = 0;
    *(unsigned*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    BSScript_Variable_Assign(out, (unsigned long long*)handle);
}
    return out;
}

// sub_140a41720  name: SkyrimScript::`anonymous namespace'::AddItemFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
// Validates a1 fields against a2 via helper calls, then writes a flag byte through a2's buffer or a vtable call.
char SkyrimScript___A0xa72c052e__AddItemFunctor::Save(BSMemStorage* writer /* src: GUESS (low) */) {
    SKD_FN(140a41720);
    bool flag;  // src: GUESS (medium)
    if (((SkyrimScript__DelayFunctor*)this)->Save(writer) && SkyrimScript_SaveObjectReferenceHandle(writer, &this->containerHandle[0]) && GameScript_WriteFormIDToSave(writer, this->itemOrSourceContainerFormID) && !BSStream_WriteUInt32((SaveStorageWrapper*)writer, this->count)) {
        flag = this->silent != 0;
        // Fast path: writer already has a buffer; append the flag byte directly.
        if (writer->useStreamBuffer && writer->streamBuffer) {
            if (!BSStorage_PrepareStreamBuffer(writer, 1)) {
                BSStorageDefs__StreamBuffer* buf = writer->streamBuffer;  // src: GUESS (medium)
                char* slot = (char*)buf->head;  // src: GUESS (low)
                *slot = flag;
                (*(char**)&buf->head)++;
                return 1;
            }
            // No buffer: fall back to the writer's slot-0x28 write routine (layout not in the header, so left as a raw call).
        } else if (!writer->Write(1, &flag)) {
            return 1;
        }
    }
    return 0;
}

// sub_140a417f0  name: SkyrimScript::`anonymous namespace'::AddItemFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 14 other sourced functions in this slot have the name)
unsigned int SkyrimScript___A0xa72c052e__AddItemFunctor::Load(BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(140a417f0);
    bool ok = false;  // src: GUESS (medium)
    char flagByte = 0;  // src: GUESS (medium)
    char flagValue;  // src: GUESS (low)
    unsigned int value;  // src: GUESS (medium)
    if (((SkyrimScript__DelayFunctor*)this)->ReadFormID(stream) && SkyrimScript_LoadObjectReferenceHandle(stream, &this->containerHandle[0]) && SkyrimScript_ReadFormIDFromSave(stream, &this->itemOrSourceContainerFormID) && !stream->Read(4, &value)) {
        this->count = value;
        if (((char*)stream)[0xc])
            this->count = _byteswap_ulong(this->count);
        if (!stream->Read(1, &flagValue)) {
            flagByte = flagValue;
            ok = true;
        }
    }
    this->silent = flagByte != 0;
    Struct_140a417f0_oldPtr* oldPtr = (Struct_140a417f0_oldPtr*)this->vm;  // src: GUESS (medium)
    BSScript__IVirtualMachine* newPtr = GameVM_pInstance->impl;  // src: GUESS (medium) (VM debug interface, offset 0x210)
    if ((char*)newPtr != (char*)oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&*(int*)&newPtr->_refCount);
        this->vm = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    return (unsigned int)(bool)(ok);
}

// sub_140a4fa30  name: SkyrimScript::`anonymous namespace'::AddItemFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
SkyrimScript___A0xa72c052e__AddItemFunctor* SkyrimScript___A0xa72c052e__AddItemFunctor::Destruct_140a4fa30(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a4fa30);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x28);
    return this;  // src: GUESS (low)
}
