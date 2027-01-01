// name: MarketplaceContent_RequestImages  // src: GUESS (confidence: low) (goes through the content's 0x28-byte image records and asks for those that are not there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405ab400: iterate a 0x28-stride record array on the object from sub_1405869a0 and dispatch error/log messages via sub_1405f4ee0.
#include "types/MarketplaceContent.h"
#include "types/BSPlatform__ContentId.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405ab400_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ab400_data_el {
    unsigned char entries[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1405ab400_data_el) == 0x28, "Struct_1405ab400_data_el layout");
}

namespace {
// Struct_1405ab400_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ab400_v8 {
    unsigned int contentIdLow;                 // 00  src: GUESS (low)
    unsigned int contentIdHigh;                 // 04  src: GUESS (low)
    void* entryName;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* entryTitle;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ab400_v8) == 0x20, "Struct_1405ab400_v8 layout");
}
struct BSStr {
    const char* p;
    unsigned n;
};
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* FindMarketplaceContent(BSPlatform__ContentId* obj);
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" bool NamedEntry_GetFlag0x8C(void* p);  // 1405891d0
extern "C" long long BNETRequester_StartRequest_f4ee0(void* mgr, unsigned id, const char* s, bool flag);  // 1405f4ee0
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1432049c0;

// returns sub_1405f4ee0's result (retail tail-jumps; the caller at 0x1405a7cb6 compares it with -1)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1405ab400(BSPlatform__ContentId* object /* src: GUESS (low) */, unsigned command /* src: GUESS (low) */) {
    MarketplaceContent* namedEntry = (MarketplaceContent*)FindMarketplaceContent(object);
    const char* unk18 = str_Empty_19;
    bool bpl = false;
    if (namedEntry) {
        if (namedEntry->vf5()) {
            bpl = true;
            for (unsigned i = 0; i < namedEntry->bundleEntries.size; ++i) {
                Struct_1405ab400_v8* unk00 = (Struct_1405ab400_v8*)((Struct_1405ab400_data_el*)namedEntry->bundleEntries.data)[(size_t)i].entries;
                // retail: ONE record at rsp+0x28 {u32 a, u32 b, BSString +8, BSString +0x18}; sub_1405891d0 / sub_14125ad10 read it through v14
                struct {
                    unsigned v14[2];
                    BSStr v15;
                    BSStr v17;
                } rec14 = {};
                static_assert(sizeof(rec14) == 0x28, "rec14");
                unsigned* contentId = rec14.v14;
                contentId[0] = unk00->contentIdLow;
                contentId[1] = unk00->contentIdHigh;
                BSStr& text = rec14.v15;
                text.p = 0;
                text.n = 0;
                const char* unk08 = str_Empty_19;
                if (unk00->entryName) unk08 = (const char*)unk00->entryName;
                BSString_Set_0d710(&text, unk08, 0);
                BSStr& nameText = rec14.v17;
                nameText.p = 0;
                nameText.n = 0;
                const char* entryTitle = str_Empty_19;
                if (unk00->entryTitle) entryTitle = (const char*)unk00->entryTitle;
                BSString_Set_0d710(&nameText, entryTitle, 0);
                if (!NamedEntry_GetFlag0x8C(contentId)) {
                    const char* chars = str_Empty_19;
                    if (nameText.p) chars = nameText.p;
                    BNETRequester_StartRequest_f4ee0(g_pRequester, 0xd7, chars, false);
                }
                BSPlatform_ContentId_dtor((char*)contentId);
            }
        }
    }
    unsigned requestCode = 0xd3;
    if (command == 0x26) requestCode = 0xdc;
    if (object->contentPath) unk18 = (const char*)object->contentPath;
    return BNETRequester_StartRequest_f4ee0(g_pRequester, requestCode, unk18, bpl);
}
