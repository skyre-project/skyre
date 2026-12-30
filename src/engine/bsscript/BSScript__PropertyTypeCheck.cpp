// BSScript__PropertyTypeCheck: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__PropertyTypeCheck.h
#include "types/BSScript__PropertyTypeCheck.h"
#include "types/Struct_140383dd0.h"
#include <intrin.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include "global_names.h"  // global names
struct BSScript__ErrorLogger;
struct BSScript__LinkerProcessor;
namespace {
// Struct_1414e3890_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3890_unk00 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1414e3890_unk00) == 0x18, "Struct_1414e3890_unk00 layout");
}
namespace {
// Struct_1414e3890_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e3890_ctx {
    Struct_1414e3890_unk00* linkerProcessor;      // 00  src: GUESS (medium)
    void* objectName;                        // 08  src: GUESS (medium)
    unsigned char hasFailed;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414e3890_ctx) == 0x18, "Struct_1414e3890_ctx layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned int kind);  // 141499d90
extern "C" long long BSScript_PropertyTypeInfo_GetGetFunction(void* self, void* a2);  // 1414d6740
extern "C" char* BSScript_ParameterArray_Init(void* a);  // 1414dcfd0
extern "C" void* BSScript_Internal_VDescTable_ctor(void* self, unsigned short firstCount, unsigned short secondCount);  // 1414dcff0
extern "C" void BSScript_Internal_VDescTable_RemoveTable(void* self);  // 1414dd0d0
extern "C" long long BSScript_Internal_VDescTable_Adopt(void* self, void* a2);  // 1414dd140
extern "C" bool BSScript_LinkerProcessor_FunctionSignaturesMatch(BSScript__LinkerProcessor* self, void* lhs, void* rhs);  // 1414e1900
extern "C" void* sub_1414e2c80(void* obj);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_c0ab0();  // 1417c0ab0
extern "C" void* vtbl_141b26c08[];
extern "C" void* vtbl_141b2d150[];
extern "C" char* DAT_1433d3b68;
extern "C" int DAT_1433d3b70;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct FuncDesc {
    void* name;
    void* objName;
    void* stateName;
    uint64_t retType;
    long long params[2];
    uint8_t isStatic;
    uint8_t pad21[3];
    uint32_t unk24;
    void* docString;
};

struct NativeFunctionStub {
    void** vftable;
    uint32_t refCount;
    uint32_t pad0C;
    void* name;
    void* objName;
    void* stateName;
    uint64_t retType;
    long long params[2];
    uint8_t isStatic;
    uint8_t unk41;
    uint16_t pad42;
    uint32_t unk44;
    void* docString;
};

}

// sub_1414e3890  name: BSScript::PropertyTypeCheck::operator()  // src: LE_MAP (??RPropertyTypeCheck@BSScript@@QAE?AW4ForEachResult@BSContainer@@ABVBSFixedStringCI@@ABVPropertyTypeInfo@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 13.9)
// sub_1414e3890: validates BSScript property get/set function forms against NativeFunctionStub
__int64 BSScript__PropertyTypeCheck::sub_1414e3890(const char** propName /* src: GUESS (medium) */, Struct_140383dd0* prop /* src: GUESS (medium) */) {
    SKD_FN(1414e3890);
    Struct_1414e3890_ctx* ctx /* src: GUESS (medium) */ = (Struct_1414e3890_ctx*)this;
    TagScope tagGuard(0x17);  // src: GUESS (low) scope tag while validating property forms

    if (prop->autoVarIndex == 0xFFFFFFFF) {
        int propFlags = prop->accessFlags;  // src: GUESS (high) flags 1/3 = get, 2/4 = set
        if (propFlags == 1 || propFlags == 3) {
            FuncDesc desc;  // src: GUESS (medium) native function description
            sub_1414e2c80(&desc);
            desc.retType = prop->propType;

            NativeFunctionStub stub;  // src: GUESS (medium) stub for form check
            stub.refCount = 0;
            stub.vftable = vtbl_141b2d150;
            BSFixedString_ctor_b1040(&stub.name, &desc.name);
            BSFixedString_ctor_b1040(&stub.objName, &desc.objName);
            BSFixedString_ctor_b1040(&stub.stateName, &desc.stateName);
            stub.retType = desc.retType;
            BSScript_ParameterArray_Init(stub.params);
            stub.isStatic = desc.isStatic;
            stub.unk41 = 0;
            stub.unk44 = desc.unk24;
            BSFixedString_ctor_b1040(&stub.docString, &desc.docString);
            BSScript_Internal_VDescTable_Adopt(stub.params, desc.params);

            long long funcPtr = 0;  // src: GUESS (medium) refcounted function object
            BSScript_PropertyTypeInfo_GetGetFunction(prop, &funcPtr);
            if (!BSScript_LinkerProcessor_FunctionSignaturesMatch((BSScript__LinkerProcessor*)ctx->linkerProcessor, &stub, (void*)funcPtr)) {
                char buf[1024];  // src: GUESS (medium) error message buffer
                crt_sprintf_s_18990(
                    buf,
                    0x400u,
                    "Error: Property get function for property \"%s\" in object \"%s\" does not have the correct form.",
                    *propName,
                    (const char*)ctx->objectName);
                BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)ctx->linkerProcessor->unk10, buf, 2u);
                ctx->hasFailed = 1;
            }
            if (funcPtr && _InterlockedExchangeAdd((volatile long*)(funcPtr + 8), -1) == 1) {
                ((PolymorphicObject*)funcPtr)->DeletingDtor(1);
            }

            BSFixedString_Release(&stub.docString);
            BSScript_Internal_VDescTable_RemoveTable(stub.params);
            BSFixedString_Release(&stub.stateName);
            BSFixedString_Release(&stub.objName);
            BSFixedString_Release(&stub.name);
            stub.vftable = vtbl_141b26c08;

            BSFixedString_Release(&desc.docString);
            BSScript_Internal_VDescTable_RemoveTable(desc.params);
            BSFixedString_Release(&desc.stateName);
            BSFixedString_Release(&desc.objName);
            BSFixedString_Release(&desc.name);

            propFlags = prop->accessFlags;
        }

        if ((uint32_t)(propFlags - 2) <= 1) {
            if (BSScript_PropertyTypeCheck_call_guard > boot_tls2a08) {
                crt_Init_thread_header(&BSScript_PropertyTypeCheck_call_guard);
                if (BSScript_PropertyTypeCheck_call_guard == -1) {
                    BSFixedString_ctor_b0f90(&g_strarg1, "arg1");
                    crt_atexit(BSFixedString_Release_On_c0ab0);
                    crt_Init_thread_footer(&BSScript_PropertyTypeCheck_call_guard);
                }
            }

            FuncDesc desc;  // src: GUESS (medium) native function description
            sub_1414e2c80(&desc);

            long long tmpParams[2];  // src: GUESS (medium) temporary parameter list
            BSScript_Internal_VDescTable_ctor(tmpParams, 1, 0);
            BSFixedString_assign_b11e0((char**)tmpParams[0], &g_strarg1);
            ((uint64_t*)tmpParams[0])[1] = prop->propType;
            BSScript_Internal_VDescTable_Adopt(desc.params, tmpParams);

            NativeFunctionStub stub;  // src: GUESS (medium) stub for form check
            stub.refCount = 0;
            stub.vftable = vtbl_141b2d150;
            BSFixedString_ctor_b1040(&stub.name, &desc.name);
            BSFixedString_ctor_b1040(&stub.objName, &desc.objName);
            BSFixedString_ctor_b1040(&stub.stateName, &desc.stateName);
            stub.retType = desc.retType;
            BSScript_ParameterArray_Init(stub.params);
            stub.isStatic = desc.isStatic;
            stub.unk41 = 0;
            stub.unk44 = desc.unk24;
            BSFixedString_ctor_b1040(&stub.docString, &desc.docString);
            BSScript_Internal_VDescTable_Adopt(stub.params, desc.params);

            long long funcPtr = 0;  // src: GUESS (medium) refcounted function object
            BSScript_PropertyTypeInfo_GetGetFunction(prop, &funcPtr);
            if (!BSScript_LinkerProcessor_FunctionSignaturesMatch((BSScript__LinkerProcessor*)ctx->linkerProcessor, &stub, (void*)funcPtr)) {
                char buf[1024];  // src: GUESS (medium) error message buffer
                crt_sprintf_s_18990(
                    buf,
                    0x400u,
                    "Error: Property set function for property \"%s\" in object \"%s\" does not have the correct form.",
                    *propName,
                    (const char*)ctx->objectName);
                BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)ctx->linkerProcessor->unk10, buf, 2u);
                ctx->hasFailed = 1;
            }
            if (funcPtr && _InterlockedExchangeAdd((volatile long*)(funcPtr + 8), -1) == 1) {
                ((PolymorphicObject*)funcPtr)->DeletingDtor(1);
            }

            BSFixedString_Release(&stub.docString);
            BSScript_Internal_VDescTable_RemoveTable(stub.params);
            BSFixedString_Release(&stub.stateName);
            BSFixedString_Release(&stub.objName);
            BSFixedString_Release(&stub.name);
            stub.vftable = vtbl_141b26c08;

            BSScript_Internal_VDescTable_RemoveTable(tmpParams);

            BSFixedString_Release(&desc.docString);
            BSScript_Internal_VDescTable_RemoveTable(desc.params);
            BSFixedString_Release(&desc.stateName);
            BSFixedString_Release(&desc.objName);
            BSFixedString_Release(&desc.name);
        }
    }

    return 1;
}
