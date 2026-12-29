// SkyrimScript___A0xa72c052e__RemoveItemFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__RemoveItemFunctor.h
#include "types/GarbageCollector.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESBoundObject.h"
#include "types/SkyrimScript___A0xa72c052e__RemoveItemFunctor.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/BSMemStorage.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

// Opaque_140a418e0_noneVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a418e0_noneVar;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" bool InventoryChanges_RemoveReference(long long** self, TESObjectREFR* obj, long long forceMode, char flag);  // 140230cc0
struct GarbageCollector;
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void HUDMenu_ShowPlayerItemMessage(TESBoundObject* item, unsigned n, bool added, bool notify, const char* name);  // 140935d60
extern "C" void SendUIMessage_SendInventoryUpdateMessage(char* a, void* b);  // 14098dea0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void SkyrimScript_mem_ObjectReference_RemoveItem(char* container, void* item, unsigned count, bool silent, char* destContainer, unsigned stackId, void* vm);  // 140a5db60
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" char* DAT_1431df300;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(handle, &p);
    }
    __forceinline ~RefGuard() {
        char* ptr = p;
        if (ptr) {
            char* rc = ptr + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Variable {
    unsigned long long type;
    unsigned long long value;
    __forceinline Variable() {
        type = 0;
        *(unsigned*)&type = 0;
        value = 0;
    }
};

__forceinline bool HasBit5(unsigned v) {
    return ((v >> 5) & 1) != 0;
}

}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(char* self, unsigned v);  // 1409b0ce0
extern "C" char SkyrimScript_SaveObjectReferenceHandle(BSMemStorage* s, int* p);  // 1409d1ad0
extern "C" char GameScript_WriteFormIDToSave(void* s, unsigned v);  // 1409cf9b0
extern "C" unsigned char SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" unsigned char SkyrimScript_ReadFormIDFromSave(BSMemStorage* a, void* b);  // 1409cfa00
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a418e0  name: SkyrimScript::`anonymous namespace'::AddItemFunctor::operator()  // src: FO4_PDB (??RAddItemFunctor@?A0x4e78afc4@GameScript@@UEAA?AVVariable@BSScript@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 3.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a418e0: Papyrus RemoveItem latent task execution body
unsigned long long* SkyrimScript___A0xa72c052e__RemoveItemFunctor::RemoveItemLatentTask(unsigned long long* outVar /* src: GUESS (medium) */) {
    SKD_FN(140a418e0);
    RefGuard containerGuard((unsigned*)&this->containerHandle[0]);
    char* container = containerGuard.p;  // src: GUESS (medium) container ref handle
    if (container) {
        TESForm* item = TESForm_GetFormByNumericID(this->itemFormID);  // src: GUESS (medium)
        if (item) {
            {
                RefGuard destGuard((unsigned*)&this->destContainerHandle[0]);
                TESObjectREFR* ref = item->AsReference2();  // src: GUESS (medium)
                Actor* destContainer = (Actor*)destGuard.p;  // src: GUESS (medium)
                if (ref) {
                    if (this->count != 1) {
                        void* vm = this->vm;
                        ((BSScript__IVirtualMachine*)vm)->PostErrorToLogger_2("Forcing item count to 1 - cannot remove more then one copy of a reference to a container", this->stackID, 1);
                    }
                    BSScript__IVirtualMachine* virtualMachine = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (confidence: medium)
                    unsigned count = this->stackID;  // src: GUESS (medium)
                    bool silent = this->silent;  // src: GUESS (medium)
                    long long** handleData = (long long**)TESObjectREFR_GetInventoryChanges(container);  // src: GUESS (low)
                    if (handleData && InventoryChanges_RemoveReference(handleData, ref, (long long)destContainer, 0)) {
                        char* player = TESObjectREFR_pPlayerRefr;
                        if (container == player && !silent) {
                            TESBoundObject* itemObj = (TESBoundObject*)(*(void**)&ref->data.objectReference);  // src: GUESS (medium)
                            const char* displayName = (const char*)ref->GetDisplayFullName();  // src: GUESS (medium)
                            HUDMenu_ShowPlayerItemMessage(itemObj, 1, false, true, displayName);
                            player = TESObjectREFR_pPlayerRefr;
                        }
                        if (!HasBit5(ref->formFlags)) {
                            if (((char*)ref) == player) {
                                ((void (*)(void*, const char*, unsigned, unsigned))(*(BSScript__IVirtualMachine_vtbl**)virtualMachine)->PostErrorToLogger_2)(
                                    virtualMachine,
                                    "Cannot remove and delete the player",
                                    count,
                                    2);
                            } else {
                                ref->SetDelete(true);
                                if (!TESForm_GetFile(ref, 0) && !TESObjectREFR_GetRefPersists((char*)ref)) {
                                    g_pGarbageCollector->Add(ref, 1);
                                }
                            }
                        }
                    }
                } else {
                    SkyrimScript_mem_ObjectReference_RemoveItem(
                        container,
                        item,
                        this->count,
                        this->silent,
                        (char*)destContainer,
                        this->stackID,
                        this->vm);
                }
            }
            container = containerGuard.p;
            SendUIMessage_SendInventoryUpdateMessage(container, nullptr);
        } else {
            void* vm = this->vm;
            ((BSScript__IVirtualMachine*)vm)->PostErrorToLogger_2("Cannot add a None item to a container", this->stackID, 2);
            SendUIMessage_SendInventoryUpdateMessage(container, nullptr);
        }
    } else {
        void* vm = this->vm;
        ((BSScript__IVirtualMachine*)vm)->PostErrorToLogger_2("Cannot add items to a None container", this->stackID, 2);
    }
    Opaque_140a418e0_noneVar* noneVar = (Opaque_140a418e0_noneVar*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    *outVar = 0;
    *(unsigned*)outVar = 0;
    ((Struct_Arr_data_2*)outVar)->unk08 = 0;
    BSScript_Variable_Assign(outVar, (unsigned long long*)noneVar);  // src: GUESS (low)
    return outVar;  // src: GUESS (low)
}

// sub_140a41b80  name: SkyrimScript::`anonymous namespace'::RemoveItemFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
// sub_140a41b80: validate-and-append a bool into a stream buffer (chain of predicate checks, then write)
char SkyrimScript___A0xa72c052e__RemoveItemFunctor::Save(BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(140a41b80);
    bool flag;  // src: GUESS (medium)
    // Each predicate must succeed in order before the bool is written.
    if (((SkyrimScript__DelayFunctor*)this)->Save(stream) && SkyrimScript_SaveObjectReferenceHandle(stream, (int*)&this->containerHandle[0]) && SkyrimScript_SaveObjectReferenceHandle(stream, (int*)&this->destContainerHandle[0]) && GameScript_WriteFormIDToSave(stream, this->itemFormID) && !BSStream_WriteUInt32((char*)stream, this->count)) {
        flag = (char)this->silent != 0;
        if (stream->useStreamBuffer && stream->streamBuffer) {
            if (!BSStorage_PrepareStreamBuffer((Stream*)stream, 1u)) {
                ++*(char**)((char*)stream->streamBuffer + 0x10);
                **(char**)((char*)stream->streamBuffer + 0x10) = flag;
                return 1;
            }
        } else if (!stream->Write(1, &flag)) {  // src: GUESS (confidence: low) (read off the code: vcall none)
            return 1;
        }
    }
    return 0;
}

// sub_140a41c60  name: SkyrimScript::`anonymous namespace'::RemoveItemFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
// sub_140a41c60: read-validate record fields from stream a2 into this=a1, swap refcounted ptr at +0x28, return success
unsigned int SkyrimScript___A0xa72c052e__RemoveItemFunctor::Load(BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(140a41c60);
    unsigned int rawValue;  // src: GUESS (medium)
    unsigned char flagByte;  // src: GUESS (low)
    unsigned char flagValue;  // src: GUESS (low)
    unsigned char readOk;  // src: GUESS (medium)
    if (!((SkyrimScript__DelayFunctor*)this)->ReadFormID(stream) || !SkyrimScript_LoadObjectReferenceHandle(stream, &this->containerHandle[0]) || !SkyrimScript_LoadObjectReferenceHandle(stream, &this->destContainerHandle[0]) || !SkyrimScript_ReadFormIDFromSave(stream, &this->itemFormID) || ((unsigned (*)(void*, unsigned, void*))(*(const BSMemStorage_vtbl**)stream)->Read)(stream, 4, &rawValue)) {
        goto LABEL_10;
    }
    this->count = rawValue;
    // stream header flag at +0xc requests big-endian data
    if (*((char*)stream + 0xc))
        this->count = _byteswap_ulong(this->count);
    if (!((unsigned (*)(void*, unsigned, unsigned char*))(*(const BSMemStorage_vtbl**)stream)->Read)(stream, 1, &flagByte)) {
        flagValue = flagByte;
        readOk = 1;
    } else {
    LABEL_10:
        readOk = 0;
        flagValue = 0;
    }
    *(char*)&this->silent = flagValue != 0;
    {
        // swap the refcounted interface pointer at +0x28 for the VM's current debug interface
        BSScript__IVirtualMachine* oldInterface = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (low)
        BSScript__IVirtualMachine* newInterface = GameVM_pInstance->impl;  // src: GUESS (low)
        if (newInterface != oldInterface) {
            if (newInterface)
                _InterlockedIncrement((volatile long*)&newInterface->_refCount);
            this->vm = newInterface;
            if (oldInterface && _InterlockedExchangeAdd((volatile long*)&oldInterface->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)oldInterface)->__vecDelDtor)(oldInterface, 1);
        }
    }
    return (unsigned int)(unsigned char)(readOk);
}

// sub_140a4fc00  name: SkyrimScript::`anonymous namespace'::RemoveItemFunctor::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of SkyrimScript::DelayFunctor; 1 of 1 other functions with a known name in this slot have it)
// body: MUDCRAB (leaves/BaseSmartPtrDeletingDtor.cpp)
SkyrimScript___A0xa72c052e__RemoveItemFunctor* SkyrimScript___A0xa72c052e__RemoveItemFunctor::Destruct_140a4fc00(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a4fc00);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}
