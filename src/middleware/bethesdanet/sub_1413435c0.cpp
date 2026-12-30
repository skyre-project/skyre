// name: bnet::HttpTransport::ReleaseBuffers  // src: GUESS (confidence: medium) (teardown of subobject at +0x1e00 plus handle slots at +0x228/+0x648 with DAT_143356370 release hook)
// sub_1413435c0: teardown of subobject at +0x1e00 plus handle slots at +0x228/+0x648 with DAT_143356370 release hook.
#include "global_names.h"  // global names

namespace {
// Struct_1413435c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413435c0_self {
    unsigned char _pad_0[0x228];
    void* begin;                       // 228  src: GUESS (medium)
    void* end;                       // 230  src: GUESS (medium)
    void* capacityEnd;                       // 238  src: GUESS (medium)
    void* count;                       // 240  src: GUESS (low)
    unsigned char _pad_248[0x400];
    void* buffer;                       // 648  src: GUESS (low)
    void* bufferEnd;                       // 650  src: GUESS (medium)
    void* bufferCapacityEnd;                       // 658  src: GUESS (medium)
    unsigned char _pad_660[0x17A0];
    unsigned char rootNode[0x8];  // 1E00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413435c0_self) == 0x1E08, "Struct_1413435c0_self layout");
}
extern "C" void bnet_JsonNode_ClearChildren(void* p);  // 141343410
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413435c0(Struct_1413435c0_self* self) {
    bnet_JsonNode_ClearChildren(&self->rootNode);
    void* buffer = self->buffer;
    if (buffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(buffer);
        self->buffer = 0;
        self->bufferEnd = 0;
        self->bufferCapacityEnd = 0;
    }
    void* v = self->begin;
    if (v != self->end)
        self->end = v;
    self->count = 0;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
    }
}
