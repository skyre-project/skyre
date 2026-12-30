// BSTerrainEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTerrainEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTerrainEffect.cpp.
#include "types/BSTempEffect.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include "types/BSTerrainEffect.h"
#include "types/NiNode.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
struct NiNode;
struct TESForm;
struct TESObjectREFR;

// Opaque_1404b7a60_cellObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b7a60_cellObj;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* DAT_14219e540;
extern "C" int DAT_14219e548;
extern "C" char DAT_141b58020[];
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int elementSize, int a5);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* buf, const char* s, int a3);  // 140639b90
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, const TESForm* other, int a3);  // 140639b00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
namespace {
// NiPointer<TESObjectREFR>: BSHandleRefObject sub-object at +0x20, count at +0x28 (low 10 bits)
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(void***)rc)[1])(rc);
        }
    }
};
}
struct Obj;
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" void* RTDynamicCast_a97da(void* obj, long from, void* d1, void* d2, int flags);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420de160[];
extern "C" char DAT_1420db9f8[];
extern "C" int DAT_14219e55c;
namespace {
struct Tmp {
    char buf[8];
    Tmp() {}
    ~Tmp() {
        typedef void (*Fn)(char*);
        BSFixedString_Release(buf);
    }
};
}

// sub_1404b78c0  name: BSTerrainEffect::SaveGame  // src: COMMONLIB (vtable slot 0x2d: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// Base BSTempEffect::SaveGame, then writes +0x38 (0x10 bytes), +0x48 (0xc), +0x90 (0xc), the name string of the
// object at +0xb0 (its BSFixedString at +0x10, or the static "Default" string), the reference resolved from the
// handle at +0x9c, the form at +0x18 and the dword at +0xa8.
void BSTerrainEffect::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1404b78c0);
    this->BSTempEffect::SaveGame(buf);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->orientation, 0x10, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->location, 0xc, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->modelID, 0xc, 1, 0);

    char** name;  // src: GUESS (medium)  // resolved name string pointer (follow-node BSFixedString or "Default")
    NiAVObject* obj = this->followNode;  // src: GUESS (medium)  // follow node, if any
    if (obj) {
        name = (char**)&obj->name;
    } else {
        name = &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
        if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
            if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
            }
        }
    }
    BGSSaveGameBuffer_SaveString(buf, *name, 0);

    {
        unsigned handle = this->target;  // src: GUESS (high)  // ObjectRefHandle value
        RefPtr ref;  // src: GUESS (medium)  // reference resolved from the handle
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref.p);
        BGSSaveGameBuffer_SaveFormID_39b00(buf, (const TESForm*)ref.p, 0);
    }

    BGSSaveGameBuffer_SaveFormID_39b00(buf, (const TESForm*)this->cell, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->collisionFilter, 4, 4, 0);
}

// sub_1404b7a60  name: BSTerrainEffect::LoadGame  // src: COMMONLIB (vtable slot 0x2e: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_1404b7a60: resolves TESForm/TESObjectREFR+CELL dynamic casts, updates refcounted ptr at +0xB0, tail-calls sub_1404b7590.
int BSTerrainEffect::LoadGame_1404b7a60(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1404b7a60);
    char nameStr[0x128];  // src: GUESS (low) (stack buffer filled by sub_140637b30)
    unsigned formKey;  // src: GUESS (low) (read from load buffer, passed to sub_1401e5860)
    unsigned formKey2;  // src: GUESS (low) (second key read from buffer)
    int refHandle;  // src: GUESS (medium) (out param of sub_14017e640)

    this->BSTempEffect::LoadGame(buf);
    buf->LoadDataEndian(&this->orientation, 0x10);
    buf->LoadDataEndian(&this->location, 0xC);
    buf->LoadDataEndian(&this->modelID, 0xC);
    buf->ReadString(nameStr);
    formKey = 0;
    buf->ReadTag3((int*)&formKey);
    TESForm* baseForm = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) (form looked up from key)
    TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(baseForm, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium) (dynamic cast to TESObjectREFR)
    int refHandleValue;  // src: GUESS (medium) (handle stored into target field)
    if (!refr || (refr->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&refHandle, refr);
        refHandleValue = refHandle;
    } else {
        refHandleValue = BSUntypedPointerHandle_16_10_hNull;
    }
    this->target = refHandleValue;
    formKey2 = 0;
    buf->ReadTag3((int*)&formKey2);
    TESForm* cellForm = TESForm_GetFormByNumericID(formKey2);  // src: GUESS (low) (form looked up from second key)
    Opaque_1404b7a60_cellObj* cellObj = (Opaque_1404b7a60_cellObj*)RTDynamicCast_a97da(cellForm, 0, TESForm_TypeDescriptor, TESObjectCELL_TypeDescriptor, 0);  // src: GUESS (medium) (dynamic cast to TESObjectCELL)
    buf->LoadDataEndian(&this->collisionFilter, 4);
    *(void**)&this->cell = cellObj;
    char stillValid = this->InitializeModel(0);  // src: GUESS (low) (return flag of sub_1404b7ee0)
    if (stillValid) {
        this->BeginEffect();
        {
            Tmp t;  // src: GUESS (low) (scratch string buffer for name key)
            void* nameKey = BSFixedString_ctor_b0f90(t.buf, nameStr);  // src: GUESS (low) (key built from name string)
            NiNode* newNode = BSUtilities_GetObjectByName(this->model, nameKey, true);  // src: GUESS (medium) (node looked up from model)
            NiAVObject* oldNode = this->followNode;  // src: GUESS (medium) (previous follow node, released below)
            if (((char*)oldNode) != (char*)newNode) {
                if (newNode)
                    _InterlockedIncrement((volatile long*)&newNode->_refCount);
                this->followNode = newNode;
                if (oldNode) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1)
                        oldNode->DeleteThis();
                }
            }
        }
        return this->SetFollowNode((volatile long*)this->followNode);
    }
    return stillValid;  // src: GUESS (low)
}
