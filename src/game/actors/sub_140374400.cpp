// name: SetPapyrusVar_Execute  // src: EXE (script command table entry 14208d360 "SetPapyrusVar": its execute function)
// sub_140374400: SetPapyrusVar script command implementation
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140374400_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140374400_vtbl {
    unsigned char _pad_0[0x168];
    unsigned char unk168[0x8];  // 168  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140374400_vtbl) == 0x170, "Struct_140374400_vtbl layout");
}

namespace {
// Struct_140374400_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140374400_vtbl_2 {
    unsigned char _pad_0[0xD8];
    unsigned char unkD8[0x8];  // D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140374400_vtbl_2) == 0xE0, "Struct_140374400_vtbl_2 layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a);  // 141496d90

extern "C" char vtbl_141840438[];
extern "C" char DAT_1421a36e0[];

namespace {

struct VMObj {
    void** vtbl;
    volatile long refCount;
};

struct VMPtr {
    VMObj* p;
    __forceinline VMPtr() : p(nullptr) {}
    __forceinline ~VMPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((void (*)(VMObj*, int))p->vtbl[0])(p, 1);
        }
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(void* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct VarHolder {
    void* v0;
    void* v1;
    int v2;
    __forceinline VarHolder(void* buf) : v0(nullptr), v1(buf), v2(1) {}
    __forceinline ~VarHolder() {
        BSScript_Object_ReleaseHeld(&v0);
    }
};

struct FunctorBase {
    void* vtbl;
    __forceinline FunctorBase() {}
    __forceinline ~FunctorBase() {
        BSScript_IForEachScriptObjectFunctor_dtor(&vtbl);
    }
};

struct SetPapyrusVarFunctor : FunctorBase {
    VMObj* vm;
    FixedStr varName;
    VarHolder val;

    __forceinline SetPapyrusVarFunctor(VMObj* v, char* varStr, char* valStr)
        : FunctorBase(),
          vm((vtbl = vtbl_141840438, _InterlockedIncrement(&v->refCount), v)),
          varName(InputEvent_QUserEvent_7eed0()),
          val(valStr) {
        char* p = strstr(varStr, "_var");
        if (p) *p = 0;
        FixedStr tmp(varStr);
        BSFixedString_assign_b11e0(&varName.data, &tmp.data);
    }

    __forceinline ~SetPapyrusVarFunctor() {
        VMObj* c = vm;
        if (c && _InterlockedDecrement(&c->refCount) == 0) {
            ((void (*)(VMObj*, int))c->vtbl[0])(c, 1);
        }
    }
};

}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140374400(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedDbl /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    if (!apRefObject)
        return (unsigned int)(bool)(true);

    char varBuf[512];  // src: GUESS (medium) variable name buffer
    char valBuf[512];  // src: GUESS (medium) value buffer
    memset(varBuf, 0, sizeof(varBuf));
    memset(valBuf, 0, sizeof(valBuf));

    bool ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (char*)apScriptLocals, varBuf, valBuf);  // src: GUESS (medium) parse result
    if (ok && varBuf[0] && valBuf[0]) {
        VMObj* vmRaw = nullptr;  // src: GUESS (medium) VM object, held with a reference
        VMPtr vmGuard;
        VMObj* gvm = *(VMObj**)(*(char**)&GameVM_pInstance + 0x210);  // src: GUESS (medium) global VM pointer
        if (gvm) {
            vmRaw = gvm;
            _InterlockedIncrement(&gvm->refCount);
            vmGuard.p = gvm;
        }
        // VM vtable slot 0x168 yields the handle policy; slot 0x20 of that policy maps the target to a handle
        void* policy = (*(void* (**)(VMObj*))((Struct_140374400_vtbl*)vmRaw->vtbl)->unk168)(vmRaw);  // src: GUESS (low) handle policy object
        uint64_t handle = (*(uint64_t (**)(void*, uint32_t, long long))(*(char**)policy + 0x20))(
            policy, apRefObject->formType, (long long)apRefObject);  // src: GUESS (low) object handle

        SetPapyrusVarFunctor func(vmRaw, varBuf, valBuf);  // src: GUESS (medium) deferred set-variable task
        // VM vtable slot 0xD8 queues the deferred set task for the handle
        (*(void (**)(VMObj*, uint64_t, SetPapyrusVarFunctor*))((Struct_140374400_vtbl_2*)vmGuard.p->vtbl)->unkD8)(vmGuard.p, handle, &func);
    }
    return (unsigned int)(bool)(ok);
}
