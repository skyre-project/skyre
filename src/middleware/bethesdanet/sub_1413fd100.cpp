// name: bnet::ConvertBinarySlotInfo  // src: GUESS (confidence: high) (ConvertBinarySlotInfo: copies a1 fields into a2 and runs size/etag/ctime/download_url lookups)
// locals: src: GUESS (confidence: medium) (named from their use)
// ConvertBinarySlotInfo: copies a1 fields into a2 and runs size/etag/ctime/download_url lookups.
#include <windows.h>
#include "bnet_mods.h"
#include "bnet_fixed_string.h"

using bnet::Mods::BinarySlot;

namespace {
// Struct_1413fd100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fd100_a1 {
    unsigned char _pad_0[0x8];
    void* name;                        // 08  src: GUESS (low)
    void* nameLength;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1413fd100_a1) == 0x18, "Struct_1413fd100_a1 layout");
}

extern "C" void bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void FixedString_Append_70cc0(void* a, void* b, void* c);  // 141270cc0
extern "C" bool ReadJsonUInt64(void* ctx, const char* name, void* out, int z, bool f);  // 141448b90
extern "C" bool ReadJsonString_ee720(void* ctx, const char* name, void* out, int z, bool f);  // 1413ee720
extern "C" bool ReadJsonTime(void* ctx, const char* name, void* out, int z, bool f);  // 141447fc0
extern "C" void bnet_UnescapeJsonText_7f030(void* a, void* b);  // 14137f030

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413fd100(Struct_1413fd100_a1* self /* src: GUESS (medium) */, BinarySlot* object /* src: GUESS (low) */, void* node /* src: GUESS (medium) */, void* request /* src: GUESS (medium) */) {
    struct Fr {
        const char* n;
        void* o;
        void* p;
        void* q;
    };
    Fr stringContext = {"ConvertBinarySlotInfo", (void*)self, node, request};
    Fr sizeContext = {"ConvertBinarySlotInfo", (void*)self, node, request};
    Fr timeContext = {"ConvertBinarySlotInfo", (void*)self, node, request};
    void* unk10 = self->nameLength;
    if (unk10) {
        void* unk08 = self->name;
        bnet::ClearString(&object->name);
        FixedString_Append_70cc0(&object->name, unk08, unk10);
        if (ReadJsonUInt64(&sizeContext, "size", &object->size, 0, false)) {
            if (ReadJsonString_ee720(&stringContext, "etag", &object->etag, 0, false) && ReadJsonTime(&timeContext, "ctime", &object->creationTime, 0, false)) {
                stringContext.n = 0;
                stringContext.o = 0;
                unsigned r = ((unsigned (*)(void*, const char*, void*))bnet_JsonNode_ReadStringView)(self, "download_url", &stringContext);
                if (!r)
                    bnet_UnescapeJsonText_7f030(&stringContext, &object->downloadUrl);
            }
        }
    }
}
