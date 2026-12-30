// name: LoadVariableSizedValueFromBuffer  // src: FO4_PDB (LoadVariableSizedValueFromBuffer, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 0.92; callees same 0, other 0)
// sub_140614440: read a variable-sized (1/2/4-byte) length prefix; returns bytes consumed (0 for tag 3)
#include <string.h>
#include <stdint.h>

static inline void LoadData_140614440(const void* buffer, void* data, unsigned int bytes) {
    memcpy(data, buffer, bytes);
}

// body: MUDCRAB (skyrim_shared/saveload/FreeFunction_614440.cpp)
extern "C" unsigned sub_140614440(uint8_t* src /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    unsigned bytesRead = 0;
    uint8_t tag;
    LoadData_140614440(src, &tag, sizeof(tag));
    switch (tag & 3) {
    case 0: {
        uint8_t oneByte;
        LoadData_140614440(src, &oneByte, sizeof(oneByte));
        bytesRead = sizeof(oneByte);
        *out = oneByte >> 2;
        break;
    }
    case 1: {
        uint16_t twoBytes;
        LoadData_140614440(src, &twoBytes, sizeof(twoBytes));
        bytesRead = sizeof(twoBytes);
        *out = twoBytes >> 2;
        break;
    }
    case 2: {
        uint32_t fourBytes;
        LoadData_140614440(src, &fourBytes, sizeof(fourBytes));
        bytesRead = sizeof(fourBytes);
        *out = fourBytes >> 2;
        break;
    }
    }
    return bytesRead;
}
