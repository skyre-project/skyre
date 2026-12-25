// name: LoadGameSizeFromFile  // src: LE_MAP (?LoadGameSizeFromFile@@YAIPAVBGSSaveLoadFile@@AAIW4SIZE_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140614290: reads a 1-, 2-, or 4-byte unsigned integer via stream callback at +0x10
#include <stdint.h>

namespace {
struct StreamReader {
    uint64_t unk00;
    uint32_t totalRead;
    uint32_t pad0C;
    uint32_t (*readFn)(StreamReader*, void*, uint32_t, uint32_t*, uint32_t);
};
}

extern "C" uint32_t sub_140614290(StreamReader* stream, uint32_t* outVal, int32_t type) {
    switch (type) {
    case 0: {
        uint8_t val = 0;
        uint32_t count = 1;
        stream->totalRead += stream->readFn(stream, &val, 1, &count, 1);
        *outVal = val;
        return 1;
    }
    case 1: {
        uint32_t count = 1;
        uint16_t val = 0;
        stream->totalRead += stream->readFn(stream, &val, 2, &count, 1);
        *outVal = val;
        return 2;
    }
    case 2: {
        uint32_t count = 1;
        stream->totalRead += stream->readFn(stream, outVal, 4, &count, 1);
        return 4;
    }
    default:
        return 0;
    }
}
