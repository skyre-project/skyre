// name: bnet::ConvertBinarySlotInfo  // src: GUESS (confidence: high) (ConvertBinarySlotInfo: copies a1 fields into a2 and runs size/etag/ctime/download_url lookups)
// locals: src: GUESS (confidence: medium) (named from their use)
// ConvertBinarySlotInfo: copies a1 fields into a2 and runs size/etag/ctime/download_url lookups.
#include <windows.h>

namespace {
// Struct_1413fd100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fd100_a1 {
    unsigned char _pad_0[0x8];
    void* name;                        // 08  src: GUESS (low)
    void* nameLength;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1413fd100_a1) == 0x18, "Struct_1413fd100_a1 layout");
}

namespace {
// Struct_1413fd100_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fd100_a2 {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* length;                        // 18  src: GUESS (medium)
    unsigned char inlineText[0x40];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char etag[0x48];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char downloadUrl[0x820];         // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char creationTime[0x8];          // 8C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char size[0x8];          // 8D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    void* unk10 = self->nameLength;
    if (unk10) {
        void* unk08 = self->name;
        object->length = 0;
        *(char*)&object->inlineText = 0;
        object->end = object->begin;
        FixedString_Append_70cc0(object, unk08, unk10);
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
