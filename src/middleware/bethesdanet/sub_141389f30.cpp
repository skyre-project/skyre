// name: SendSystemApiEntries  // src: GUESS (confidence: low) (writes the entry range as JSON with sub_141389c40, then hands the text to sub_14139acf0 as a request)
// sub_141389f30: builds the JSON text for a range of system/api entries in a local writer, sends it through
// sub_14139acf0 (system 0, flag 1) filling the caller's result, then destroys the writer.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// the entry range the caller passes, copied by value (16 bytes); src: SHAPE (unk<offset>)
struct Struct_141389f30_range {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141389f30_range) == 0x10, "Struct_141389f30_range layout");

// the local JSON writer sub_141389c40 fills; src: SHAPE (only the parts this function touches)
struct Struct_141389f30_writer {
    void* unk00;  // 00  allocated block, freed through DAT_143356370
    unsigned char _pad_8[0x1018];
    unsigned char unk1020[0x50];  // 1020  bnet::SmallVector<void*, 6>, destroyed by sub_141389b60
};
static_assert(sizeof(Struct_141389f30_writer) == 0x1070, "Struct_141389f30_writer layout");
static_assert(offsetof(Struct_141389f30_writer, unk1020) == 0x1020, "Struct_141389f30_writer unk1020");

// the text buffer sub_141389c40 returns; src: SHAPE (unk<offset>)
struct Struct_141389f30_buffer {
    char* unk00;  // 00  heap text
    unsigned char _pad_8[0x8];
    char* unk10;                        // 10  equal to unk00 when the inline storage is used
    unsigned long long size;           // 18  length  src: GUESS (medium)
    char unk20[8];                      // 20  inline storage
};
static_assert(offsetof(Struct_141389f30_buffer, size) == 0x18, "Struct_141389f30_buffer unk18");
static_assert(offsetof(Struct_141389f30_buffer, unk20) == 0x20, "Struct_141389f30_buffer unk20");

// pointer and length of the JSON text; src: SHAPE
struct Struct_141389f30_text {
    char* data;                         // 00  // src: GUESS (confidence: medium) (text start)
    unsigned long long size;            // 08  // src: GUESS (confidence: medium) (text length)
};
static_assert(sizeof(Struct_141389f30_text) == 0x10, "Struct_141389f30_text layout");

// result object the caller provides; src: SHAPE (opaque here)
struct Struct_141389f30_result;
}

extern "C" Struct_141389f30_buffer* sub_141389c40(Struct_141389f30_writer* writer, Struct_141389f30_range* entries);
extern "C" void bnet_Connection_SendFrame(void* self, void* result, unsigned short systemId, unsigned short flag, long long a5,
                                          void* text, void* a7, long long a8);
extern "C" void bnet_Buffer_dtor_89b60(void* self);  // 141389b60

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" Struct_141389f30_result* sub_141389f30(Struct_141389f30_result* out /* src: GUESS (high) */,
                                                  void* target /* src: GUESS (medium) */,
                                                  Struct_141389f30_range* range /* src: GUESS (medium) */,
                                                  long long sessionId /* src: GUESS (low) */,
                                                  void* payload /* src: GUESS (low) */,
                                                  long long payloadSize /* src: GUESS (low) */) {
    Struct_141389f30_range entries = *range;
    Struct_141389f30_writer writer;
    Struct_141389f30_buffer* buffer = sub_141389c40(&writer, &entries);

    Struct_141389f30_text text;
    text.data = buffer->unk10 == buffer->unk00 ? buffer->unk20 : buffer->unk00;
    text.size = buffer->size;
    bnet_Connection_SendFrame(target, out, 0, 1, sessionId, &text, payload, payloadSize);

    bnet_Buffer_dtor_89b60(writer.unk1020);
    if (writer.unk00 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(writer.unk00);
    return out;
}
