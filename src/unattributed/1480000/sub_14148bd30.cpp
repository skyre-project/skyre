// name: SerializeNode  // src: GUESS (confidence: low) (writes node name, then 3-bit signed flag and 29-bit value from header word, then recurses into child)
// sub_14148bd30: serializes node name, 3-bit signed flag, 29-bit unsigned value, and children to stream
#include <stdint.h>

namespace {
// Struct_14148bd30_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148bd30_vtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14148bd30_vtbl) == 0x30, "Struct_14148bd30_vtbl layout");
}

namespace {
// Struct_14148bd30_node_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14148bd30_node::unk00; class not known)
struct Struct_14148bd30_node_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_14148bd30_node_unk00) == 0x14, "Struct_14148bd30_node_unk00 layout");
}

namespace {
// Struct_14148bd30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148bd30_node {
    Struct_14148bd30_node_unk00* variableTable;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14148bd30_node) == 0x8, "Struct_14148bd30_node layout");
}

namespace {
struct StreamBuf {
    void* pad0[2];
    char* cur;
};
}

struct Stream {
    Struct_14148bd30_vtbl* vtbl;
    void* pad8;
    StreamBuf* buf;
    unsigned char flag18;
};

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00: BufferedWriter::EnsureWriteSpace
extern "C" int Stream_WriteU16(void* self, unsigned short value);  // 1409bb300: Stream::WriteU16
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" bool BSScript_ObjectBindPolicy_WriteString(void* a1, const char** a2);  // 14148ad20: BSScript_CheckNameAvailable
extern "C" char sub_14148c4b0(char* entries, Stream** streamPtr);  // BSScript::Internal::SaveVariableEntries

namespace {
struct TempStr {
    void* ptr;
    __forceinline TempStr(void* const* src) {
        BSFixedString_ctor_b1040(&ptr, (void*)src);
    }
    __forceinline ~TempStr() {
        BSFixedString_Release(&ptr);
    }
};
}

extern "C" unsigned char sub_14148bd30(Stream** streams /* src: GUESS (medium) */, Struct_14148bd30_node* node /* src: GUESS (medium) */) {
    {
        // name string is copied into a temporary and written first
        TempStr s((void* const*)&node->variableTable->unk08);  // src: GUESS (medium)
        BSScript_ObjectBindPolicy_WriteString(*streams, (const char**)&s.ptr);
    }

    // 3-bit signed flag taken from the top bits of the 32-bit header word
    char val = ((int)(node->variableTable->unk10 << 29)) >> 29;  // src: GUESS (medium)
    Stream* st = *streams;  // src: GUESS (medium)
    if (st->flag18 && st->buf) {
        if (!BSStorage_PrepareStreamBuffer(st, 1)) {
            *st->buf->cur++ = val;
        }
    } else {
        (*(void(__fastcall**)(Stream*, unsigned long long, char*))(st->vtbl)->unk28)(st, 1, &val);
    }

    // 29-bit unsigned value is the header word shifted right by the 3-bit flag width
    Stream_WriteU16(*streams, node->variableTable->unk10 >> 3);

    Stream* ctx[5];  // src: GUESS (low)
    ctx[0] = streams[0];
    ctx[1] = streams[1];
    ctx[2] = streams[2];
    sub_14148c4b0((char*)node->variableTable, ctx);
    return 1;
}
