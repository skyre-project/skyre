// name: bnet::ConvertBinarySlotInfo  // src: GUESS (confidence: high) (ConvertBinarySlotInfo: copies a1 fields into a2 and runs size/etag/ctime/download_url lookups)
// locals: src: GUESS (confidence: medium) (named from their use)
// ConvertBinarySlotInfo: copies a1 fields into a2 and runs size/etag/ctime/download_url lookups.
#include <windows.h>

namespace {
// Struct_1413fd100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fd100_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1413fd100_a1) == 0x18, "Struct_1413fd100_a1 layout");
}

namespace {
// Struct_1413fd100_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fd100_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    unsigned char unk20[0x40];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x48];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x820];         // A8  src: SHAPE (embedded object: address only)
    unsigned char unk8C8[0x8];          // 8C8  src: SHAPE (embedded object: address only)
    unsigned char unk8D0[0x8];          // 8D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413fd100_a2) == 0x8D8, "Struct_1413fd100_a2 layout");
}

extern "C" void bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void FixedString_Append_70cc0(void* a, void* b, void* c);  // 141270cc0
extern "C" bool ReadJsonUInt64(void* ctx, const char* name, void* out, int z, bool f);  // 141448b90
extern "C" bool ReadJsonString_ee720(void* ctx, const char* name, void* out, int z, bool f);  // 1413ee720
extern "C" bool ReadJsonTime(void* ctx, const char* name, void* out, int z, bool f);  // 141447fc0
extern "C" void bnet_UnescapeJsonText_7f030(void* a, void* b);  // 14137f030

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413fd100(Struct_1413fd100_a1* self /* src: GUESS (medium) */, Struct_1413fd100_a2* object /* src: GUESS (low) */, void* node /* src: GUESS (medium) */, void* request /* src: GUESS (medium) */) {
    struct Fr {
        const char* n;
        void* o;
        void* p;
        void* q;
    };
    Fr stringContext = {"ConvertBinarySlotInfo", (void*)self, node, request};
    Fr sizeContext = {"ConvertBinarySlotInfo", (void*)self, node, request};
    Fr timeContext = {"ConvertBinarySlotInfo", (void*)self, node, request};
    void* unk10 = self->unk10;
    if (unk10) {
        void* unk08 = self->unk08;
        object->unk18 = 0;
        *(char*)&object->unk20 = 0;
        object->unk08 = object->unk00;
        FixedString_Append_70cc0(object, unk08, unk10);
        if (ReadJsonUInt64(&sizeContext, "size", &object->unk8D0, 0, false)) {
            if (ReadJsonString_ee720(&stringContext, "etag", &object->unk60, 0, false) && ReadJsonTime(&timeContext, "ctime", &object->unk8C8, 0, false)) {
                stringContext.n = 0;
                stringContext.o = 0;
                unsigned r = ((unsigned (*)(void*, const char*, void*))bnet_JsonNode_ReadStringView)(self, "download_url", &stringContext);
                if (!r)
                    bnet_UnescapeJsonText_7f030(&stringContext, &object->unkA8);
            }
        }
    }
}
