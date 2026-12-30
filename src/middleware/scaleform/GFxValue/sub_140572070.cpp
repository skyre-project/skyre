// name: ContentMenu_CreateQuickAccount  // src: GUESS (confidence: medium) (shows "Creating quick account..." and sends the request with the entered values)
// sub_140572070: submits quick account creation request
#include "types/Struct_140571400.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140572070_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140572070_base_el {
    unsigned int documentId;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x3C];         // 04
};
}

namespace {
// Struct_140572070_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140572070_a1 {
    unsigned char _pad_0[0xB0];
    void* legalDocuments;  // B0  src: GUESS (medium)
    unsigned char _pad_B8[0x8];
    unsigned int legalDocumentCount;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140572070_a1) == 0xC8, "Struct_140572070_a1 layout");
}

struct BSStr {
    char* data;
    unsigned short len;
    unsigned short cap;
    unsigned int pad;
};

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" long long ContentMenu_ShowSpinner(char* menu, long long payload);  // 140570330
extern "C" void ContentMenu_OnLoginError(char* a1, unsigned code);  // 1405727a0
extern "C" long long sub_1405f6770(long long self, unsigned requestId, const char** name);
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char* BSPlatform_BSBNetAccountInfo_ctor(char* self);  // 14125be30
extern "C" void QuickAccountReq_AddLegalDocument(void* self, unsigned int a2);  // 14125bef0

extern "C" long long DAT_1432049c0;

namespace {
struct QuickAccountReq {
    BSStr s0;
    BSStr s1;
    bool flag;
    char pad[7];
    void* arr_data;
    void* arr_alloc;
    unsigned int arr_size;
    unsigned int arr_pad;

    __forceinline QuickAccountReq() {
        BSPlatform_BSBNetAccountInfo_ctor((char*)this);
    }
    __forceinline ~QuickAccountReq() {
        if (arr_data) {
            BSTArrayHeapAllocator_Deallocate(&arr_data);
            arr_size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&arr_size);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&arr_data);
        FreeBlockAndNull((void**)&s1);
        FreeBlockAndNull((void**)&s0);
    }
};
}

extern "C" void sub_140572070(Struct_140572070_a1* menu /* src: GUESS (medium) */, Struct_140571400* a2, bool a3) {
    ContentMenu_ShowSpinner((char*)menu, (long long)"$Creating quick account...");
    QuickAccountReq req;
    const char* src;
    if ((a2->typeFlags >> 6) & 1)
        src = *(const char**)a2->payload;
    else
        src = (const char*)a2->payload;
    BSString_Set_0d710(&req.s0, src, 0);
    req.flag = a3;
    for (unsigned int i = 0; i < menu->legalDocumentCount; ++i) {
        char* base = (char*)menu->legalDocuments;
        QuickAccountReq_AddLegalDocument(&req, ((Struct_140572070_base_el*)base)[(unsigned long long)i].documentId);
    }
    if (sub_1405f6770(g_pRequester, 0x6A, (const char**)&req) == -1) {
        ContentMenu_OnLoginError((char*)menu, 0x1E);
    }
}
