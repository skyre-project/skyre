// name: _dumpAttributes  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.618))
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates a1's name list, appending " " + name + DAT_141a1ed80 to a2 via helper calls.
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>

namespace {
// Struct_140cc19a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkXmlStreamParser at the same offsets
struct Struct_140cc19a0_a1 {
    unsigned char _pad_0[0x28];
    void* keys;                        // 28
    int keyCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140cc19a0_a1) == 0x38, "Struct_140cc19a0_a1 layout");
}

extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" void* hkXmlStreamParser_getBlockName(char* self, void* out);  // 140cc0d30
extern "C" void* write_hkOstream_hkSubString_const(void* self, void* arg);  // 140abb550
extern "C" void hkXmlStreamParser_getValue(char* self, void* name, void* out);  // 140cc0d80
extern "C" char DAT_1419c04a8[];
extern "C" char DAT_141a1ed80[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140cc19a0(Struct_140cc19a0_a1* parser /* name src: FO4_PDB */, char* stream /* name src: FO4_PDB */) {
    __m128i nameBuf;
    void* result;
    int index;
    long long offset;
    void* key;
    void* keyStream;
    void* equalsStream;
    void* r = hkXmlStreamParser_getBlockName((char*)parser, &nameBuf);
    result = write_hkOstream_hkSubString_const(stream, r);
    index = 0;
    if (parser->keyCount > 0) {
        offset = 0;
        do {
            key = *(void**)((char*)parser->keys + offset);
            keyStream = hkOstream_write_char_const(stream, DAT_1419c04a8);
            equalsStream = ((void* (*)(void*, const void*))hkOstream_write_char_const)(keyStream, key);
            ((void* (*)(void*, const void*))hkOstream_write_char_const)(equalsStream, DAT_141a1ed80);
            nameBuf = _mm_setzero_si128();
            hkXmlStreamParser_getValue((char*)parser, key, &nameBuf);
            result = write_hkOstream_hkSubString_const(stream, 0);
            ++index;
            offset += 8;
        } while (index < parser->keyCount);
    }
    return result;
}
