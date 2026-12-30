// BSScript__NF_util__NativeFunctionBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__NF_util__NativeFunctionBase.h
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include <intrin.h>
#include "types/BSScript__ErrorLogger.h"
#include "types/SkyrimScript__Logger.h"
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_14149e920.h"
#include "array_element.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x8];           // 00
    long long unk08;                    // 08
};
}

namespace {
// Struct_1414a9c10_frame: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a9c10_frame {
    unsigned char _pad_0[0x28];
    unsigned long long selfVariable;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a9c10_frame) == 0x30, "Struct_1414a9c10_frame layout");
}

namespace {
// Struct_1414a9a10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a9a10_this {
    unsigned char _pad_0[0x38];
    unsigned short paramCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a9a10_this) == 0x3A, "Struct_1414a9a10_this layout");
}

namespace {
// Struct_1414a9b10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a9b10_this {
    unsigned char _pad_0[0x3A];
    unsigned short totalEntryCount;  // 3A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a9b10_this) == 0x3C, "Struct_1414a9b10_this layout");
}

// Opaque_1414a9fc0_docSrc: an object the code only passes on; src: SHAPE (class not known)
struct BSStringPool__Entry;
struct Opaque_1414a9fc0_docSrc;
extern "C" void** BSScript_GetEmptyParamInfo();  // 1414aa440
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1421a3cb8;
extern "C" void* DAT_1421a3cb0;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_BSFixedString_41290();  // 141741290
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
struct Variant;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSScript_FormatError_9ab10(long long a1, const char* a2, int a3, char* a4, unsigned BufferCount);  // 14149ab10
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned long long kind);  // 141499d90
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Internal_VirtualMachine_SetWaitingForLatent(char* self, int stackId);  // 1414b9ee0
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
typedef bool (*BoundFn)(char*);
typedef bool (*CallFn)(char*, unsigned long long*, char*, unsigned, unsigned long long*, char*);
extern "C" char DAT_141b26cb8[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSScript_Internal_VDescTable_ctor(void* p, unsigned v, int z);  // 1414dcff0
extern "C" char** BSScript_NF_util_NativeFunctionBase_InitParamNames(BSScript__NF_util__NativeFunctionBase* self, unsigned int n);  // 1414aa200
extern "C" char vtbl_141b26cb8[];
extern "C" char DAT_1433d39a8[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSFixedString_dtor(void* self /* src: GUESS (high) */);  // 1401c69f0
extern "C" void BSScript_IFunction_dtor_aa390(void* self /* src: GUESS (high) */);  // 1414aa390
extern "C" void BSScript_Internal_VDescTable_RemoveTable(s64* slot);  // 1414dd0d0
// post-init
namespace {
struct Str {  // BSFixedString under construction
    void* p;
    __forceinline Str(const char* s /* src: GUESS (high) */) { BSFixedString_ctor_b0f90((char**)this, s); }
    __forceinline Str(const void* o /* src: GUESS (high) */) { BSFixedString_ctor_b1040((void**)this, (void* const*)o); }
    __forceinline ~Str() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct NameMember {  // string member with null -> default fix-up
    Str s;
    __forceinline NameMember(const char* c /* src: GUESS (high) */) : s(c) {
        if (c == 0) BSFixedString_assign_b11e0((char**)&s, (char**)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~NameMember() { BSFixedString_dtor(this); }
};
struct CopyMember {
    void* p;
    __forceinline CopyMember(const void* o /* src: GUESS (high) */) { BSFixedString_ctor_b1040((void**)this, (void* const*)o); }
    __forceinline ~CopyMember() { BSFixedString_dtor(this); }
};
struct Params {
    char b[0x10];
    __forceinline Params(unsigned n /* src: GUESS (high) */) { ((void (*)(void* self /* src: GUESS (high) */, unsigned n /* src: GUESS (high) */, int x /* src: GUESS (medium) */))BSScript_Internal_VDescTable_ctor)(this, n, 0); }
    __forceinline ~Params() { BSScript_Internal_VDescTable_RemoveTable((s64*)this); }
};
struct NFBase {
    void* vtbl;
    int v;
    __forceinline NFBase() {
        v = 0;
        vtbl = vtbl_141b26cb8;
    }
    __forceinline ~NFBase() { BSScript_IFunction_dtor_aa390(this); }
};
struct U16Zero {
    unsigned char b[2];
    __forceinline U16Zero() { *(unsigned short*)b = 0; }
};
struct Z28 {
    void* q;
    __forceinline Z28() {
        q = 0;
        *(unsigned*)&q = 0;
    }
};
struct NF : NFBase {
    NameMember name;                    // +0x10
    NameMember cls;                     // +0x18
    CopyMember third;                   // +0x20
    Z28 z;                              // +0x28 (qword then dword zeroed)
    Params params;                      // +0x30
    unsigned char isStatic;             // +0x40
    U16Zero h41;                        // +0x41 (u16 zeroed; byte +0x43 untouched)
    unsigned char pad43;
    unsigned d44;                       // +0x44
    Str deflt;                          // +0x48
    __forceinline NF(const char* n /* src: GUESS (medium) */, const char* c /* src: GUESS (medium) */,
                     unsigned char st /* src: GUESS (medium) */, unsigned np /* src: GUESS (high) */)
        : name(n), cls(c), third(BSScript_NF_util_NativeFunctionBase_NativeFunctionBase_sEmptyStateNameC), z(), params(np), isStatic(st), h41(), d44(0),
          deflt(InputEvent_QUserEvent_7eed0()) {
        BSScript_NF_util_NativeFunctionBase_InitParamNames((BSScript__NF_util__NativeFunctionBase*)this, np);
    }
};
}
extern "C" char DAT_141b26c08[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_141b26c08[];

// sub_1414a9a10  name: BSScript::NF_util::NativeFunctionBase::GetParam  // src: LE_MAP (?GetParam@NativeFunctionBase@NF_util@BSScript@@UBEXIAAVBSFixedStringCI@@AAVTypeInfo@3@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1414a9a10: indexed table lookup (16-byte entries), calls sub_140eb11e0, stores entry[1] to *a4
long long BSScript__NF_util__NativeFunctionBase::GetParam_a9a10(unsigned int auiParam /* name src: FO4_PDB */, long long* arsParamName /* name src: FO4_PDB */, long long* arkParamType /* name src: FO4_PDB */) {
    SKD_FN(1414a9a10);
    long long* entry;  // src: GUESS (medium)
    // out-of-range index falls back to the shared default entry
    if (auiParam >= ((Struct_1414a9a10_this*)this)->paramCount)
        entry = (long long*)BSScript_GetEmptyParamInfo();
    else
        entry = (long long*)ARRAY_ELEMENT(Struct_Holder_cap_el, (*(char**)&this->_descTable), auiParam);
    BSFixedString_assign_b11e0((char**)arsParamName, (char**)entry);
    s64 value = *(long long*)&((Struct_Holder_cap_el*)entry)->unk08;  // src: GUESS (high)
    *arkParamType = value;
    return value;  // src: GUESS (low)
}

// sub_1414a9b10  name: BSScript::NF_util::NativeFunctionBase::GetVarNameForStackIndex  // src: LE_MAP (?GetVarNameForStackIndex@NativeFunctionBase@NF_util@BSScript@@UBE_NIAAVBSFixedStringCI@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// NativeFunction<N> classes (the slot the stack dump sub_14149fc70 asks for "[%s]: %s" variable names)
// sub_1414a9b10: name of parameter `index` of a native function into *out (a BSFixedString); returns index < count.
// Parameter records are 0x10 bytes {name, type} at +0x30, their count is the u16 at +0x3a. Out of range the empty
// string is stored (function-local static DAT_1421a3cb0, guard DAT_1421a3cb8, destructor thunk sub_141741290).
// Retail: +0x17 movzx eax,word [rcx+0x3a]; +0x1b cmp edx,eax; +0x1d setc dil; +0x21 jnc; the in-range arm repeats the
// compare (an inlined bounds-checked element access whose fallback is sub_1414aa440) and takes [rcx+0x30] + index * 0x10;
// +0x70 mov rcx,rbx; +0x73 call sub_140eb11e0; +0x78 movzx eax,dil.
unsigned int BSScript__NF_util__NativeFunctionBase::GetVarName(unsigned int auiIndex /* name src: FO4_PDB */, char** arsVariableName /* name src: FO4_PDB */) {
    SKD_FN(1414a9b10);
    bool inRange = auiIndex < ((Struct_1414a9b10_this*)this)->totalEntryCount;  // src: GUESS (medium)
    char** src;  // src: GUESS (medium) -- element pointer or the shared empty string
    if (inRange) {
        // Bounds check is repeated here: the element access was inlined with its own guard.
        if (auiIndex < ((Struct_1414a9b10_this*)this)->totalEntryCount)
            src = (char**)(*(char**)&this->_descTable + 0x10ull * auiIndex);
        else
            src = (char**)BSScript_GetEmptyParamInfo();
    } else {
        // Lazy init of the shared empty BSFixedString, guarded by DAT_1421a3cb8.
        if (BSFixedString_QEmptyString_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08)) {
            crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
            if (BSFixedString_QEmptyString_guard == -1) {
                BSFixedString_ctor_b1040(&BSFixedString_QEmptyString_empty, (void* const*)InputEvent_QUserEvent_7eed0());
                crt_atexit(AtExit_BSFixedString_41290);
                crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
            }
        }
        src = (char**)&BSFixedString_QEmptyString_empty;
    }
    BSFixedString_assign_b11e0(arsVariableName, src);
    return inRange;
}

// sub_1414a9c10  name: BSScript::NF_util::NativeFunctionBase::Call  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1414a9c10: BSScript native function dispatch (NF_base-style Call).  Under alloc tag 0x14:
//  - no stack (*a2 null)           -> "Cannot call native function %s because the stack is NULL", rc 4
//  - vfunc +0xa8 (IsBound) false   -> "...because the binding is NULL", rc 4
//  - not latent (a1+0x42 == 0)     -> vfunc +0xb0 (a1, &arg0, a4, threadId, &ret, self); success rc 0
//                                     and the return Variant is moved into stack+0x70
//  - latent                        -> sub_1414b9ee0 (mark waiting), then vfunc +0xb0; the result must
//                                     be a non-null Bool Variant else "Latent function %s did not
//                                     successfully start - aborting call"; on failure the error is
//                                     logged and the magic-static None Variant (DAT_143259160) is set
//                                     into a4 through its vfunc +0x158; rc 2
// Returns the rc (4 = error before dispatch, 0 = ok, 2 = latent path).
unsigned BSScript__NF_util__NativeFunctionBase::Call(long long* stackRef /* src: GUESS (high) */, SkyrimScript__Logger* errOut /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */) {
    SKD_FN(1414a9c10);
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium)  previous alloc tag, restored on exit
    core1_tlsAllocTag = 0x14;
    unsigned rc = 4;  // src: GUESS (high)  return code, see header comment
    char serrorStr[1024] /* name src: FO4_PDB */;  // name was: buf (GUESS medium)  formatted message
    char out[1072];  // src: GUESS (medium)  message wrapper passed to sub_14149ab10
    if (!*stackRef) {
        crt_sprintf_s_18990(serrorStr, 0x400, "Cannot call native function %s because the stack is NULL", (const char*)this->_name.data);
        BSScript_FormatError_9ab10(*stackRef, serrorStr, 2, out, 0x400);
        BSScript_ErrorLogger_PostError_99d90(errOut, out, 2);
        core1_tlsAllocTag = saved;
        return rc;  // src: GUESS (low)
    }
    unsigned long long resultVar[2] = {0, 0};  // src: GUESS (high)  result Variant
    unsigned long long argVar[2] = {0, 0};  // src: GUESS (high)  argument Variant
    Struct_1414a9c10_frame* frame = (Struct_1414a9c10_frame*)*(char**)&((Struct_14149e920*)(*stackRef))->topFrame;  // src: GUESS (medium)  frame object from the stack
    BSScript_Variable_Assign(argVar, &frame->selfVariable);
    if (!this->HasStub()) {
        crt_sprintf_s_18990(serrorStr, 0x400, "Cannot call native function %s because the binding is NULL", (const char*)this->_name.data);
        BSScript_FormatError_9ab10(*stackRef, serrorStr, 2, out, 0x400);
        BSScript_ErrorLogger_PostError_99d90(errOut, out, 2);
    } else {
        unsigned stackID = ((Struct_14149e920*)(*stackRef))->unk80;  // src: GUESS (medium)  matches MarshallAndDispatch stackID
        CallFn call = ((CallFn)(*(const BSScript__NF_util__NativeFunctionBase_vtbl**)this)->MarshallAndDispatch);  // src: GUESS (medium)  dispatch slot; class: RECORDED (receiver seen in the original game)
        if (!this->_isLatent) {
            if (call((char*)this, argVar, vm, stackID, resultVar, (char*)frame)) {
                rc = 0;
                BSScript_Variable_Assign((unsigned long long*)&((Struct_14149e920*)(*stackRef))->returnValue[0], resultVar);
            } else {
                crt_sprintf_s_18990(serrorStr, 0x400,
                                    "Unable to call %s - no native object bound to the script object, or object is of incorrect type",
                                    (const char*)this->_name.data);
                BSScript_FormatError_9ab10(*stackRef, serrorStr, 2, out, 0x400);
                BSScript_ErrorLogger_PostError_99d90(errOut, out, 2);
            }
        } else {
            BSScript_Internal_VirtualMachine_SetWaitingForLatent(vm, stackID);
            rc = 2;
            const char* fmt = nullptr;  // src: GUESS (medium)  error format, null when the call started
            if (!call((char*)this, argVar, vm, stackID, resultVar, (char*)frame)) {
                fmt = "Unable to call %s - no native object bound to the script object, or object is of incorrect type";
            } else {
                unsigned t = resultVar[0];  // src: GUESS (low)  Variant type tag
                if (t >= 0x10)
                    t = (t & 1) ? 0xb : 1;
                if (t != 5 || !resultVar[1])
                    fmt = "Latent function %s did not successfully start - aborting call";
            }
            if (fmt) {
                crt_sprintf_s_18990(serrorStr, 0x400, fmt, (const char*)this->_name.data);
                BSScript_FormatError_9ab10(*stackRef, serrorStr, rc, out, 0x400);  // src: GUESS (low)
                BSScript_ErrorLogger_PostError_99d90(errOut, out, rc);  // src: GUESS (low)
                if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
                    crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
                    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
                        BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
                        BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
                        crt_atexit(BSScript_Variant_AtExit);
                        crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
                    }
                }
                ((BSScript__Internal__VirtualMachine*)vm)->ReturnFromLatent(stackID, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (confidence: medium) (read off the code: vcall BSScript__Internal__VirtualMachine)
            }
        }
    }
    BSScript_Variable_Cleanup((Variant*)argVar);
    BSScript_Variable_Cleanup((Variant*)resultVar);
    core1_tlsAllocTag = saved;
    return rc;  // src: GUESS (low)
}

// sub_1414a9fc0  name: NativeFunctionBase::NativeFunctionBase  // src: GUESS (confidence: high) (stores vptr, three name strings with null-default fallback, flags, then init call)
// sub_1414a9fc0: NativeFunctionBase-style ctor; stores vptr, three BSString fields (with null->default fallback), flags, and init call.
BSScript__NF_util__NativeFunctionBase* BSScript__NF_util__NativeFunctionBase::NativeFunctionBase(const char* name /* src: GUESS (medium) */, const char* objName /* src: GUESS (medium) */, const char* stateName /* src: GUESS (medium) */, char isStatic /* src: GUESS (low) */, unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414a9fc0);
    this->_refCount = 0;
    *(void**)this = BSScript_NF_util_NativeFunctionBase_vftable;  // vptr at offset 0
    BSFixedString_ctor_b0f90((char**)&this->_name, name);
    if (!name) {
        // null name falls back to the global default string
        void* defaultName = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_assign_b11e0((char**)&this->_name, (char**)defaultName);
    }
    BSFixedString_ctor_b0f90((char**)&this->_objName, objName);
    if (!objName) {
        void* defaultObjName = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_assign_b11e0((char**)&this->_objName, (char**)defaultObjName);
    }
    BSFixedString_ctor_b0f90((char**)&this->_stateName, stateName);
    if (!stateName) {
        void* defaultStateName = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_assign_b11e0((char**)&this->_stateName, (char**)defaultStateName);
    }
    (*(long long*)&this->_retType) = 0;
    _ReadWriteBarrier();
    *(int*)&this->_retType = 0;
    BSScript_Internal_VDescTable_ctor(&this->_descTable, flags, 0);
    *(char*)&this->_isStatic = isStatic;
    *(unsigned short*)&this->_isCallableFromTasklet = 0;  // clears _isCallableFromTasklet and _isLatent together
    this->_userFlags = 0;
    Opaque_1414a9fc0_docSrc* docSrc = (Opaque_1414a9fc0_docSrc*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
    BSFixedString_ctor_b1040((void**)&this->_docString, (void* const*)docSrc);
    this->InitParamNames(flags);
    return this;
}

// sub_1414aa0f0  name: BSScript::NF_util::NativeFunctionBase::NativeFunctionBase  // src: LE_MAP (??0NativeFunctionBase@NF_util@BSScript@@IAE@PBD0_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* BSScript__NF_util__NativeFunctionBase::NativeFunctionBase_1414aa0f0(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (medium) */, unsigned char isStatic /* src: GUESS (medium) */, unsigned np /* src: GUESS (high) */) {
    SKD_FN(1414aa0f0);
    return new ((void*)this) NF(name, cls, isStatic, np);
}

// sub_1414aa3d0  name: BSScript::NF_util::NativeFunctionBase::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NF_util::NativeFunctionBase::`scalar deleting destructor', vtable sim 0.81)
// sub_1414aa3d0: scalar deleting dtor for NativeFunctionBase-derived IFunction (frees 0x50 bytes when flag bit 0 set)
BSScript__NF_util__NativeFunctionBase* BSScript__NF_util__NativeFunctionBase::Destruct_1414aa3d0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1414aa3d0);
    void** vftable = (void**)this;  // src: GUESS (medium) vtable slot written at entry and exit
    // set the derived vtable first so nothing reenters through the subclass overrides
    *vftable = BSScript_NF_util_NativeFunctionBase_vftable;
    BSFixedString_Release(&this->_docString);
    BSScript_Internal_VDescTable_RemoveTable((s64*)&this->_descTable);
    BSFixedString_Release(&this->_stateName);
    BSFixedString_Release(&this->_objName);
    BSFixedString_Release(&this->_name);
    // restore the base vtable once the members are released
    *vftable = BSScript_IFunction_vftable;
    // bit 0 of the delete flags requests freeing the 0x50-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1414a9a90  name: BSScript__NF_util__NativeFunctionBase::GetIsStatic  // src: COMMONLIB (vtable slot 0x9)
unsigned int BSScript__NF_util__NativeFunctionBase::GetIsStatic_1414a9a90() {
    SKD_FN(1414a9a90);
    return this->_isStatic;
}

// sub_1414a9ac0  name: BSScript::NF_util::NativeFunctionBase::GetUserFlags  // src: LE_MAP (?GetUserFlags@NativeFunctionBase@NF_util@BSScript@@UBEIXZ in bsscript:BSScriptNativeFunction.obj, pair by haiku; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSScript__NF_util__NativeFunctionBase::GetUserFlags)
unsigned int BSScript__NF_util__NativeFunctionBase::GetUserFlags() {
    SKD_FN(1414a9ac0);
    return this->_userFlags;
}

// sub_1414a9bf0  name: BSScript::NF_util::NativeFunctionBase::CanBeCalledFromTasklets  // src: LE_MAP (?CanBeCalledFromTasklets@NativeFunctionBase@NF_util@BSScript@@UBE_NXZ in bsscript:BSScriptNativeFunction.obj, pair by haiku; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSScript__NF_util__NativeFunctionBase::CanBeCalledFromTasklets)
unsigned int BSScript__NF_util__NativeFunctionBase::CanBeCalledFromTasklets_1414a9bf0() {
    SKD_FN(1414a9bf0);
    return this->_isCallableFromTasklet;
}

// sub_1414a9c00  name: BSScript::NF_util::NativeFunctionBase::SetCallableFromTasklets  // src: LE_MAP (?SetCallableFromTasklets@NativeFunctionBase@NF_util@BSScript@@UAEX_N@Z in bsscript:BSScriptNativeFunction.obj, pair by haiku; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSScript__NF_util__NativeFunctionBase::SetCallableFromTasklets)
void BSScript__NF_util__NativeFunctionBase::SetCallableFromTasklets_1414a9c00(unsigned char b) {
    SKD_FN(1414a9c00);
    *(unsigned char*)&this->_isCallableFromTasklet = b;
}

// sub_1414aa340  name: BSScript::NF_util::NativeFunctionBase::~NativeFunctionBase  // src: FO4_PDB (BSScript::NF_util::NativeFunctionBase::~NativeFunctionBase, Diaphora partial match (Local affinity, ratio 0.702), agrees with candidate rank 1)
// sub_1414aa340 -- BSScript::NF_util::NativeFunctionBase destructor body: install the
// NativeFunctionBase vtable, release the five owned members, then drop to the IFunction vtable.
void BSScript__NF_util__NativeFunctionBase::Destruct_1414aa340() {
    SKD_FN(1414aa340);
    ((void**)this)[0] = vtbl_141b26cb8;
    ((void (*)(void* p))BSFixedString_Release)((void**)this + 9);
    ((void (*)(void* p))BSScript_Internal_VDescTable_RemoveTable)((void**)this + 6);
    ((void (*)(void* p))BSFixedString_Release)((void**)this + 4);
    ((void (*)(void* p))BSFixedString_Release)((void**)this + 3);
    ((void (*)(void* p))BSFixedString_Release)((void**)this + 2);
    ((void**)this)[0] = vtbl_141b26c08;
}
