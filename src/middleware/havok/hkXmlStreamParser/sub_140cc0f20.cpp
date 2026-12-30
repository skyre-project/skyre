// name: hkXmlStreamParser::dumpParse  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.211, 2 matched callees agree; declared void hkXmlStreamParser::dumpParse(hkOstream &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc0f20: dispatch loop over node kind (sub_140cc0c70), emits text via sub_140aaf000/sub_140cc19a0/sub_140abb550
#include "types/hkXmlStreamParser.h"
#include "types/hkOstream.h"
extern "C" int hkXmlStreamParser_advance_c0c70(char* self);  // 140cc0c70
extern "C" void crt_dumpAttributes(char* a, char* b);  // 140cc19a0
extern "C" char* hkXmlStreamParser_getBlockName(char* a, char* b);  // 140cc0d30
extern "C" char* write_hkOstream_hkSubString_const(char* a, char* b);  // 140abb550
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" char* hkXmlStreamParser_getLexeme(char* a, char* b);  // 140cc0f00

namespace {
inline void* emit(char* s, const void* str) {
    return ((void* (*)(char*, const void*))hkOstream_write_char_const)(s, str);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_140cc0f20(hkXmlStreamParser* self, hkOstream* out /* name src: FO4_PDB */) {
    for (;;) {
        int result = hkXmlStreamParser_advance_c0c70((char*)self);
        switch (result) {
        case 0:
            emit((char*)out, "<?");
            crt_dumpAttributes((char*)self, (char*)out);
            emit((char*)out, "?>\n");
            break;
        case 1:
        case 2:
            emit((char*)out, "<");
            crt_dumpAttributes((char*)self, (char*)out);
            if (result == 2)
                emit((char*)out, "/");
            emit((char*)out, ">\n");
            break;
        case 3: {
            union {
                long long blockBuf;
                char v8_room[0x10];
            };  // stackobj: retail no stack arg in that slot; sub_140cc0d30 touches 0x10 through it
            char* r = hkXmlStreamParser_getBlockName((char*)self, (char*)&blockBuf);
            char* closingStream = (char*)emit((char*)out, "</");
            char* namedStream = write_hkOstream_hkSubString_const(closingStream, r);
            emit(namedStream, ">\n");
            break;
        }
        case 4:
        case 5: {
            long long lexemeBuf[3];
            char* r = hkXmlStreamParser_getLexeme((char*)self, (char*)lexemeBuf);
            write_hkOstream_hkSubString_const((char*)out, r);
            break;
        }
        case 6:
        case 7:
            return result;
        default:
            continue;
        }
    }
}
