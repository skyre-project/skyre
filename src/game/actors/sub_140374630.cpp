// name: SetPapyrusQuestVar_Execute  // src: EXE (script command table entry 14208d310 "SetPapyrusQuestVar": its execute function)
// sub_140374630: build a SetPapyrusVar functor from parsed "name_var" text and dispatch it on the VM object.
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140374630_pquest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140374630_pquest {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140374630_pquest) == 0x1B, "Struct_140374630_pquest layout");
}

namespace {
// Struct_140374630_functorPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140374630_functorPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140374630_functorPtr) == 0xC, "Struct_140374630_functorPtr layout");
}

namespace {
// Struct_140374630_vmIface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140374630_vmIface {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140374630_vmIface) == 0xC, "Struct_140374630_vmIface layout");
}

extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" char* crt_strstr_a97e6(const char*, const char*);  // 1415a97e6
extern "C" char DAT_141840438[];
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void BSScript_Object_ReleaseHeld(void** pp) noexcept;  // 140383b70
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
struct BSStringPool__Entry;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void** a);  // 141496d90

namespace {
struct Functor {
    void* vt;
    volatile long* p;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140374630(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned char parsed;  // src: GUESS (medium) result of ParseParameters
    volatile BSScript__IVirtualMachine* vmIface;  // src: GUESS (medium) DAT_1421a36e0->debugInterface
    BSScript__IVirtualMachine* dispatchObj;  // src: GUESS (medium) same debug interface, dispatched via vtable +0xD8
    Struct_140374630_pquest* pquest /* name src: FO4_PDB */ = 0;  // name was: parsedRef (GUESS low) object filled in by ParseParameters
    void* fixedName;  // src: GUESS (medium) BSFixedString built from the parsed name
    void* fixedRef;  // src: GUESS (low) BSFixedString copy of the global
    // splitlocal_fix: retail stack record rsp+0x88..0x9c {recordPair +0x0, recordFlag +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v27[0x8 + 0x20];
    using slf_v27_t0 = void* [2];
    slf_v27_t0& recordPair = *reinterpret_cast<slf_v27_t0*>(slf_v27 + 0x8 + 0x0);
    static_assert(sizeof(slf_v27_t0) <= 0x10, "splitlocal_fix: recordPair overruns its retail slot");
    using slf_v27_t1 = int;
    slf_v27_t1& recordFlag = *reinterpret_cast<slf_v27_t1*>(slf_v27 + 0x8 + 0x10);
    static_assert(sizeof(slf_v27_t1) <= 0x4, "splitlocal_fix: recordFlag overruns its retail slot");
    char Str[512];
    char fieldName[512];
    Functor fn;

    crt_memset(Str, 0, 512);
    crt_memset(fieldName, 0, 512);
    parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (long long*)&pquest, Str, fieldName);
    if (parsed && pquest && Str[0] && fieldName[0]) {
        vmIface = nullptr;
        dispatchObj = nullptr;
        BSScript__IVirtualMachine* debugIface = GameVM_pInstance->impl;  // src: GUESS (medium) debug interface, null-checked below
        if (debugIface) {
            vmIface = debugIface;
            _InterlockedIncrement((volatile long*)&debugIface->_refCount);
            dispatchObj = debugIface;
        }
        void* handlePolicy = ((BSScript__IVirtualMachine*)vmIface)->GetObjectHandlePolicy1();  // src: GUESS (low) policy object from the interface
        // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
        long long objHandle = (*(long long (**)(void*, unsigned int, void*))(*(char**)handlePolicy + 0x20))(handlePolicy, pquest->formType, pquest);  // src: GUESS (medium) handle for the parsed object
        fn.vt = SetPapyrusVarFunctor_vftable;
        fn.p = &(*(volatile long*)vmIface);
        _InterlockedIncrement((volatile long*)&*(volatile int*)&vmIface->_refCount);
        void* globalFixedString = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium) GetGlobalBSFixedString
        BSFixedString_ctor_b1040(&fixedRef, (void* const*)globalFixedString);
        recordPair[0] = nullptr;
        recordPair[1] = fieldName;
        recordFlag = 1;
        char* varSuffix = crt_strstr_a97e6(Str, "_var");  // src: GUESS (high) finds the "_var" suffix
        if (varSuffix)
            *varSuffix = 0;
        BSFixedString_ctor_b0f90((char**)&fixedName, Str);
        BSFixedString_assign_b11e0((char**)&fixedRef, (char**)&fixedName);
        BSFixedString_Release((BSStringPool__Entry*)&fixedName);
        dispatchObj->ForEachBoundObject(objHandle, &fn);
        BSScript_Object_ReleaseHeld(recordPair);
        BSFixedString_Release((BSStringPool__Entry*)&fixedRef);
        volatile Struct_140374630_functorPtr* functorPtr = (Struct_140374630_functorPtr*)fn.p;  // src: GUESS (medium) functor's refcounted object
        if (functorPtr && _InterlockedExchangeAdd((volatile long*)&functorPtr->refCount, -1) == 1)
            ((PolymorphicObject*)functorPtr)->DeletingDtor(1);
        BSScript_IForEachScriptObjectFunctor_dtor((void**)&fn);
        if (_InterlockedExchangeAdd((volatile long*)&*(volatile int*)&vmIface->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(BSScript__IVirtualMachine_vtbl**)dispatchObj)->__vecDelDtor)(dispatchObj, 1);
    }
    return (unsigned int)(unsigned char)(parsed);
}
