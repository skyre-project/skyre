// name: bnet::Mods::ConvertContentVersion  // src: GUESS (confidence: high) (ConvertContentVersion: reads content_id/load_order and note_id.server/client into the record at a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// ConvertContentVersion: reads content_id/load_order and note_id.server/client into the record at a2.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1413ff420_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ff420_a2 {
    unsigned char _pad_0[0x48];
    unsigned char noteIdClient[0x48];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char loadOrder[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ff420_a2) == 0xA0, "Struct_1413ff420_a2 layout");
}
extern "C" char DAT_141b0f9e8[];
extern "C" char str_141aed5f8[];
extern "C" char DAT_141af2d38[];
extern "C" char DAT_141b0fa00[];
extern "C" char DAT_141b0fa10[];
extern "C" void sub_141448b90_decl_unused();
extern "C" unsigned char ReadJsonUInt64(void* context, void* name, void* out, char optional, char nullable);  // 141448b90
extern "C" bool bnet_Json_ReadString_Required(unsigned long long* context, unsigned long long memberName, unsigned long long out, char optional, char nullable);  // 1413ee540: retail sets only al; callers test al
extern "C" void bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void UnescapeJsonText_bf730(void* a, void* b);  // 1413bf730

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413ff420(void* object /* src: GUESS (low) */, Struct_1413ff420_a2* version /* src: GUESS (medium) */, void* error /* src: GUESS (medium) */, void* request /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x30..0x50 {v6 +0x0, v7 +0x8, v8 +0x10, v9 +0x18} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x0 + 0x20];
    using slf_v6_t0 = void*;
    slf_v6_t0& v6 = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x0 + 0x0);
    static_assert(sizeof(slf_v6_t0) <= 0x8, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v6_t1 = void*;
    slf_v6_t1& curObject = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x0 + 0x8);
    static_assert(sizeof(slf_v6_t1) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    using slf_v6_t2 = void* volatile;
    slf_v6_t2& errorSlot = *reinterpret_cast<slf_v6_t2*>(slf_v6 + 0x0 + 0x10);
    static_assert(sizeof(slf_v6_t2) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v6_t3 = void* volatile;
    slf_v6_t3& requestSlot = *reinterpret_cast<slf_v6_t3*>(slf_v6 + 0x0 + 0x18);
    static_assert(sizeof(slf_v6_t3) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    errorSlot = error;
    requestSlot = request;
    v6 = str_ConvertContentVersion;
    curObject = object;
    void* versionContext[5];
    versionContext[0] = str_ConvertContentVersion;
    versionContext[1] = object;
    versionContext[2] = error;
    versionContext[3] = request;
    if (bnet_Json_ReadString_Required((unsigned long long*)&v6, (unsigned long long)str_ContentId,
                                      (unsigned long long)&version->contentId, 0, 0) &&
        ReadJsonUInt64(versionContext, str_loadOrder, &version->loadOrder, 0, 0)) {
        v6 = nullptr;
        curObject = 0;
        if (!((unsigned (*)(void*, void*, unsigned long long*))bnet_JsonNode_ReadStringView)(object, str_noteIdServer, (unsigned long long*)&v6))
            UnescapeJsonText_bf730(&v6, version);
        v6 = nullptr;
        curObject = 0;
        if (!((unsigned (*)(void*, void*, unsigned long long*))bnet_JsonNode_ReadStringView)(object, str_noteIdClient, (unsigned long long*)&v6))
            UnescapeJsonText_bf730(&v6, &version->noteIdClient);
    }
}
