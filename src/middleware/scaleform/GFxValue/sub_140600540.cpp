// name: MessageOfTheDay_LoadLastSeen  // src: GUESS (confidence: low) (once reads the number of the last seen message from the platform's cache)
// sub_140600540: one-shot guarded init; lookup via sub_1412566f0/sub_1412565f0, then sub_140ce2240, cleanup via sub_140eb1100.
// Opaque_140600540_v1: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
#include "types/Struct_1406003c0.h"
struct Opaque_140600540_v1;
extern "C" void MainMenu_SendMenuProperties_On_5b110();  // 14095b110
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" unsigned char sub_1412565f0(char* a);
extern "C" unsigned char sub_1412566f0(char* a);

extern "C" int DAT_1420b4c48;
extern "C" int DAT_1420b4c58;
extern "C" char* DAT_1431e0138;
extern "C" void* DAT_143211b48;

namespace {
struct V1Guard {
    void* p;
    ~V1Guard() { ((void (*)(void*))BSFixedString_Release)(p); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140600540() {
    if (g_uiMarketplaceCurrentHash == -1 && ((Struct_1406003c0*)g_pBSPlatform_BSBethesdaPlatform)->unk0A &&
        ((unsigned char (*)(char*, void*))sub_1412566f0)(g_pBSPlatform_BSBethesdaPlatform, &g_strMarketplaceHashKey)) {
        V1Guard g;
        Opaque_140600540_v1* text = nullptr;
        g.p = &text;
        if (((unsigned char (*)(char*, void*, void*))sub_1412565f0)(g_pBSPlatform_BSBethesdaPlatform, g_strMarketplaceHashKey, &text)) {
            BSCRC32_GenerateCRC_e2240((unsigned*)&g_uiMarketplaceCurrentHash, (const char*)text, 0);
            if (g_uiMarketplaceCurrentHash != uiMarketplaceUpdatedHash_General)
                MainMenu_SendMenuProperties_On_5b110();
        }
    }
}
