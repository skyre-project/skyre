// name: hkXmlLexAnalyzer::_lexWhiteSpace  // src: HAVOK_SDK (between matched neighbours of the same object 0.691; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlLexAnalyzer::Token hkXmlLexAnalyzer::_lexWhiteSpace(void))
#include "types/hkParserBuffer.h"
#include "types/hkXmlLexAnalyzer.h"
#include <intrin.h>

namespace {
// Struct_140cc80e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc80e0_p {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140cc80e0_p) == 0x30, "Struct_140cc80e0_p layout");
}
// Skips whitespace bytes (0x09,0x0A,0x0D,0x20) in a reader cursor, refilling via sub_140cc0a80; returns 3.
extern "C" void hkParserBuffer_read(void* self, unsigned int n);  // 140cc0a80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140cc80e0(hkXmlLexAnalyzer* lexer /* src: GUESS (medium) */) {
    hkParserBuffer* p = &lexer->buffer;
    unsigned long long mask = 0x100002600ULL;
    for (;;) {
        unsigned char c = *(unsigned char*)p->pos;
        if (!c) {
            hkParserBuffer_read(p, 0x100);
            c = *(unsigned char*)p->pos;
        }
        if (c > 0x20u || !_bittest64((__int64*)&mask, c))
            break;
        __int64 bufPos = (long long)p->pos;
        if (bufPos >= (long long)p->buffer.data + (__int64)p->buffer.size) {
            hkParserBuffer_read(p, 0x100);
            bufPos = (long long)p->pos;
            if (bufPos >= (long long)p->buffer.data + (__int64)p->buffer.size)
                continue;
        }
        *(long long*)&*(void**)&p->pos = bufPos + 1;
    }
    return 3;
}
