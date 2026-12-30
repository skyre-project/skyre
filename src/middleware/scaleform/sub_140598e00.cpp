// name: MissingContent_DownloadNext  // src: GUESS (confidence: medium) (takes the first node off the missing content list and starts its download request)
// sub_140598e00: reads the global record at DAT_143210eb8, builds two strings, dispatches a lookup and cleanup.
#include "types/Struct_140598e00.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct BSStr;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void NotifyMissingContentFinished();  // 140598330
extern "C" void SetMissingContentDownload(void* self, long long idx);  // 140598020
extern "C" void ClearMissingContentDownload();  // 140597d50
extern "C" void MarketplaceMenu_ShowError(void* self, unsigned n);  // 14057f5d0
extern "C" long long RequestContentDownload(void* self, unsigned a, unsigned b);  // 140597320

extern "C" void* DAT_143210eb8;
extern "C" void* DAT_143210fb0;
extern "C" char DAT_141b58020[];

namespace {
struct Guard {
    unsigned a;
    unsigned b;
    char rest[0x20];  // the {u32, u32, BSString, BSString} record is 0x28 (sub_14125ac30 / sub_14125ac80 initialise up to +0x24)
    Guard() { BSPlatform_ContentId_ctor_5ac80(this); }
    ~Guard() { BSPlatform_ContentId_dtor((char*)this); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140598e00() {
    long long downloadResult = 0;
    Guard g;
    Struct_140598e00* pendingNode = (Struct_140598e00*)g_MissingContent_CancelAndClear_pNode;
    if (pendingNode) {
        g.a = pendingNode->unk00;
        g.b = pendingNode->unk04;
        const char* def = str_Empty_19;
        const char* p = (const char*)pendingNode->unk08;
        BSString_Set_0d710((BSStr*)&g, p ? p : def, 0);
        char v7[16];
        (void)v7;
        const char* q = (const char*)pendingNode->unk18;
        char nameBuffer[24];
        BSString_Set_0d710((BSStr*)nameBuffer, q ? q : def, 0);
        g_MissingContent_CancelAndClear_pNode = pendingNode->unk28;
        BSPlatform_ContentId_dtor((char*)pendingNode);
        ((void (*)(void*, unsigned))operator_delete_sized)(pendingNode, 0x30);
        long long r = RequestContentDownload(&g, 0xff, 0x102);
        downloadResult = r;
        if (r == -1) {
            if (g_MemoryManager_InitWithRootPath_ptr) {
                ClearMissingContentDownload();
                MarketplaceMenu_ShowError(g_MemoryManager_InitWithRootPath_ptr, 2);
            }
        } else {
            SetMissingContentDownload(&g, r);
        }
    } else {
        NotifyMissingContentFinished();
    }
    return downloadResult;
}
