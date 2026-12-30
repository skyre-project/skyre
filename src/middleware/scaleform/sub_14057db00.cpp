// name: BNetAccountMenu_CreateQuickAccount  // src: GUESS (confidence: medium) (shows "Creating quick account..." and sends the request with the entered values)
// sub_14057db00: BNet quick account creation request
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_g_StaticInit_ScopedSetup_BSTArrayHeapAllocator_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_StaticInit_ScopedSetup_BSTArrayHeapAllocator_el {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x3C];         // 04
};
}

namespace {
// Struct_14057db00_gfxVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057db00_gfxVal {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char stringValue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14057db00_gfxVal) == 0x18, "Struct_14057db00_gfxVal layout");
}

struct BSStr;

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BNetAccountMenu_OnLoginError(unsigned error);  // 14057bcb0
extern "C" void BNetAccountMenu_ShowSpinner(long long text);  // 14057ce90
extern "C" void LoginMenu_OnCreateQuickAccountResult(unsigned int result);  // 14057d800
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" long long BSPlatform_BSBethesdaPlatform_Account_QuickCreate(char* a1, char* accountName, char* a3);  // 1412538c0
extern "C" char* BSPlatform_BSBNetAccountInfo_ctor(char* self);  // 14125be30
extern "C" void QuickAccountReq_AddLegalDocument(char* self, unsigned int a2);  // 14125bef0

extern "C" void* vtbl_1418efac8[];
extern "C" char* DAT_1431e0138;
extern "C" char DAT_143204d60[];
extern "C" char* DAT_143204da0;
extern "C" unsigned int DAT_143204db0;

namespace {
struct StrField {
    void* p[2];
    __forceinline ~StrField() {
        FreeBlockAndNull(p);
    }
};

struct ArrAlloc {
    void* p[2];
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrField {
    ArrAlloc alloc;
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArrField() {
        if (alloc.p[0]) {
            BSTArrayHeapAllocator_Deallocate(alloc.p);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct QuickAccountData {
    StrField s0;
    StrField s1;
    char optIn;
    char pad[7];
    ArrField arr;

    __forceinline QuickAccountData() {
        BSPlatform_BSBNetAccountInfo_ctor((char*)this);
    }
};
}  // namespace

extern "C" void sub_14057db00(Struct_14057db00_gfxVal* gfxVal, char optIn) {
    BNetAccountMenu_ShowSpinner((long long)"$Creating quick account...");

    QuickAccountData acc;

    const char** strSlot = (const char**)&gfxVal->stringValue;
    const char* s1 = ((gfxVal->valueType >> 6) & 1) ? *(const char**)(*strSlot) : *strSlot;
    BSString_Set_0d710((BSStr*)g_LoginMenu_ResetGlobals_pBSStr_2, s1, 0);

    if ((gfxVal->valueType >> 6) & 1) {
        strSlot = (const char**)(*strSlot);
    }
    BSString_Set_0d710((BSStr*)&acc, *strSlot, 0);

    acc.optIn = optIn;

    for (unsigned int i = 0; i < g_LoginMenu_loginMenu_Call_BSTArrayBase; ++i) {
        QuickAccountReq_AddLegalDocument((char*)&acc, ((Struct_g_StaticInit_ScopedSetup_BSTArrayHeapAllocator_el*)g_StaticInit_ScopedSetup_BSTArrayHeapAllocator)[(uint64_t)i].unk00);
    }

    uint64_t fn[8];
    fn[0] = (uint64_t)vtbl_1418efac8;
    fn[1] = (uint64_t)&LoginMenu_OnCreateQuickAccountResult;
    fn[7] = (uint64_t)fn;

    if (BSPlatform_BSBethesdaPlatform_Account_QuickCreate(g_pBSPlatform_BSBethesdaPlatform, (char*)&acc, (char*)fn) == -1) {
        BNetAccountMenu_OnLoginError(2);
    }
}
