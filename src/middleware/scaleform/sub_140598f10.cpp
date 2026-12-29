// name: MissingContent_LoadNext  // src: GUESS (confidence: medium) (takes the first node off the missing content list, starts its request, shows the current file)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140598f10: swap global record into a keyed lookup, dispatch on result (0 = fallback path).
#include "types/Struct_140598e00.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct BSStr;
struct Rec;

extern "C" char* DAT_143210eb8;
extern "C" void* DAT_143210fb0;
extern "C" char DAT_141b58020[];

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void ClearContentDownload();  // 1405985d0
extern "C" void sub_1405988a0(void* a, long long b);
extern "C" void sub_140598cd0(unsigned a);
extern "C" long long RequestContentDownload(void* key, unsigned a, unsigned b);  // 140597320
extern "C" void MarketplaceMenu_ShowError(void* p, unsigned n);  // 14057f5d0

namespace {
struct Key {
    int a;
    int b;
    char pad[0x20];
    Key() { BSPlatform_ContentId_ctor_5ac80(this); }
    ~Key() { BSPlatform_ContentId_dtor((char*)this); }
};
}

extern "C" long long sub_140598f10() {
    long long result = 0;
    Key key;
    Struct_140598e00* object = (Struct_140598e00*)g_MissingContent_CancelAndClear_pNode;
    if (object) {
        key.a = object->unk00;
        key.b = object->unk04;
        const char* n = str_Empty_19;
        if (object->unk08) n = (char*)object->unk08;
        char nameText[16];
        BSString_Set_0d710((BSStr*)nameText, n, 0);
        const char* m = str_Empty_19;
        if (object->unk18) m = (char*)object->unk18;
        char messageText[16];
        BSString_Set_0d710((BSStr*)messageText, m, 0);
        g_MissingContent_CancelAndClear_pNode = (char*)object->unk28;
        BSPlatform_ContentId_dtor((char*)object);
        ((void (*)(void*, unsigned))operator_delete_sized)(object, 0x30);
        result = RequestContentDownload(&key, 0xFEu, 0x101u);
        if (result == -1) {
            if (g_MemoryManager_InitWithRootPath_ptr) {
                ClearContentDownload();
                MarketplaceMenu_ShowError(g_MemoryManager_InitWithRootPath_ptr, 2u);
            }
        } else {
            char buffer[56];
            Rec* r = BSPlatform_ContentId_ContentId_Copy((Rec*)buffer, (const Rec*)&key);
            sub_1405988a0(r, result);
        }
    } else {
        sub_140598cd0(0);
    }
    return result;
}
