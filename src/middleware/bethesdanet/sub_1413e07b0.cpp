#include "global_names.h"
// name: bnet::HttpResponse::GetErrorMessage  // src: FO4_PDB (bnet::HttpResponse::GetErrorMessage, obj ?, string sim 0.87)
// sub_1413e07b0 -- fetch a {ptr,count} pair into *out: if self->[0x20] (cached count) is set, out = {self+0x28, cached};
// otherwise zero a local pair, resolve two named settings via sub_1413e71d0(self+0x1dd8, name, &tmp)
// (after sub_141446710(self+0x648) each time); when both resolve and self->[8] > 2, out = self->[0x1e28..0x1e30],
// else {0,0}; on a failed lookup out = tmp.  Returns out.
// (True extent 242 bytes; the worklist size is the same.)

namespace {
// Struct_1413e07b0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is HttpResponse, field names from there)
struct Struct_1413e07b0_self {
    unsigned char _pad_0[0x8];
    int state;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x14];
    long long cached;                    // 20  src: GUESS (low)
    unsigned char cachedText[0x620];         // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char document[0x1790];       // 648  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rootNode[0x50];        // 1DD8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long fallbackText;                  // 1E28  src: GUESS (low)
    long long context;                  // 1E30
};
static_assert(sizeof(Struct_1413e07b0_self) == 0x1E38, "Struct_1413e07b0_self layout");
}
extern "C" void bnet_JsonDocument_Parse(void*);  // 141446710
extern "C" int bnet_JsonNode_ReadStringView(void*, const char*, void*);  // 1413e71d0
extern "C" char str_141b0cb80[];
extern "C" char str_141ad2750[];

extern "C" long long* sub_1413e07b0(Struct_1413e07b0_self* self, long long* out) {
    long long cached = self->cached;
    if (cached != 0) {
        out[1] = cached;
        out[0] = (long long)&self->cachedText;
        return out;
    }
    volatile long long tmp[2];
    tmp[0] = 0;
    tmp[1] = 0;
    bnet_JsonDocument_Parse(&self->document);
    if (bnet_JsonNode_ReadStringView(&self->rootNode, str_platformMessage, (void*)tmp) != 0) {
        bnet_JsonDocument_Parse(&self->document);
        if (bnet_JsonNode_ReadStringView(&self->rootNode, str_message, (void*)tmp) != 0) {
            if (self->state > 2) {
                long long a = self->fallbackText;
                long long b = self->context;
                out[0] = a;
                out[1] = b;
            } else {
                out[0] = 0;
                out[1] = 0;
            }
            return out;
        }
    }
    out[0] = tmp[0];
    out[1] = tmp[1];
    return out;
}
