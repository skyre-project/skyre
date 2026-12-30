// name: bnet::Catalog::ConvertItem  // src: GUESS (confidence: high) (the text ConvertItem names it; reads fulfillment_id, deliverable_id, repeatable and further keys)
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414786a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414786a0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char deliverableId[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char details[0x240];         // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char quantity[0x8];          // 278  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isRepeatable[0x8];          // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char displayPriority[0x8];          // 288  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414786a0_a2) == 0x290, "Struct_1414786a0_a2 layout");
}

extern "C" int _stricmp(const char*, const char*);
extern "C" char bnet_Json_ReadNumberMember(void** context, const char* str, long long* a3, char optional, char nullable);  // 141448370
extern "C" char ReadJsonFlag(char** context, const char* name, bool* out, char optional);  // 141448430
extern "C" char ReadJsonUInt64(void** context, char* name, unsigned long long* out, char optional, char nullable);  // 141448b90
extern "C" char ReadJsonString_4ea40(void** context, char* name, unsigned long long* out, char optional, char nullable);  // 14144ea40
extern "C" char ReadJsonString_77a50(void** context, char* name, void* out, char optional, char nullable);  // 141477a50
extern "C" void ConvertDetails_FromJson(void* a1, char* a2, void* a3, void* a4);  // 141478170

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct DynStr {
    char* ptr;
    long long len;
    char* cap_ptr;
    long long unk18;
    char inline_buf[16];

    __forceinline DynStr()
        : ptr(nullptr), cap_ptr(nullptr), unk18(0) {
        inline_buf[0] = 0;
        len = 0;
    }

    __forceinline ~DynStr() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};
}  // namespace

extern "C" void sub_1414786a0(void* context /* src: GUESS (low) */, Struct_1414786a0_a2* item /* src: GUESS (low) */, void* result /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    unsigned long long disp_prio;
    void* ctx11[4];
    void* ctx12[4];
    char* ctx13[4];
    void* ctx14[4];
    void* ctx15[4];

    const char* name = "ConvertItem";
    ctx14[0] = const_cast<char*>(name);
    ctx14[1] = context;
    ctx14[2] = result;
    ctx14[3] = extra;

    ctx13[0] = const_cast<char*>(name);
    ctx13[1] = static_cast<char*>(context);
    ctx13[2] = static_cast<char*>(result);
    ctx13[3] = static_cast<char*>(extra);

    ctx11[0] = const_cast<char*>(name);
    ctx11[1] = context;
    ctx11[2] = result;
    ctx11[3] = extra;

    ctx15[0] = const_cast<char*>(name);
    ctx15[1] = context;
    ctx15[2] = result;
    ctx15[3] = extra;

    *static_cast<unsigned long long*>(result) = 0;

    ctx12[0] = const_cast<char*>(name);
    ctx12[1] = context;
    ctx12[2] = result;
    ctx12[3] = extra;

    if (ReadJsonUInt64(ctx12, "fulfillment_id", reinterpret_cast<unsigned long long*>(item), 0, 0) &&
        ReadJsonString_4ea40(ctx11, "deliverable_id", reinterpret_cast<unsigned long long*>((char*)&item->deliverableId), 0, 0) &&
        ReadJsonFlag(ctx13, "repeatable", reinterpret_cast<bool*>((char*)&item->isRepeatable), 0) &&
        bnet_Json_ReadNumberMember(ctx14, "quantity", reinterpret_cast<long long*>((char*)&item->quantity), 0, 0)) {
        if (ReadJsonUInt64(ctx15, "display_priority", &disp_prio, 1, 1)) {
            bool z = (((char*)item)[0x290] == 0);
            *(unsigned long long*)&item->displayPriority = disp_prio;
            if (z) {
                ((char*)item)[0x290] = 1;
            }
        }

        ((char*)item)[0x281] = 0;
        {
            DynStr type_str;
            if (ReadJsonString_77a50(ctx11, "type", &type_str, 0, 0)) {
                const char* s = type_str.inline_buf;
                if (type_str.cap_ptr != type_str.ptr) {
                    s = type_str.ptr;
                }
                if (!_stricmp(s, "CURRENCY_EXPIRING")) {
                    ((char*)item)[0x281] = 1;
                }
            }
        }

        ConvertDetails_FromJson(context, (char*)&item->details, result, extra);
    }
}
