// name: utf8_decode_code_point  // src: GUESS (confidence: medium) (UTF-8 lead-byte decoding over a std::string)
// sub_1415c0ba0 -- decode one UTF-8 code point from a std::string at *pos, advance pos
typedef unsigned long long u64;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" short sub_1415c0ba0(u64* pos /* src: GUESS (high) */, u64* str /* src: GUESS (high) */) {
    u64 cur = *pos;  // src: GUESS (high)
    u64 size = str[2];  // src: GUESS (medium)
    u64 last = size - 1;  // src: GUESS (medium)
    u64 idx = *pos;  // src: GUESS (high)
    u64 capacity = str[3];  // src: GUESS (medium)
    u64* data = str;  // src: GUESS (medium)
    if (!(*pos < size)) idx = last;  // clamp index to last char
    if (capacity >= 0x10) data = (u64*)*str;  // heap buffer vs inline (SSO) buffer
    short lead = *((char*)data + idx);  // src: GUESS (high)
    if ((lead & 0x80u) == 0) {
        *pos = cur + 1;
        return lead;  // src: GUESS (low)
    }
    if ((lead & 0xE0) == 0xC0) {
        short bits = lead & 0x1F;  // src: GUESS (medium)
        u64 nextIdx = cur + 1;  // src: GUESS (medium)
        short hi = bits << 6;  // src: GUESS (medium)
        if (cur + 1 >= size) nextIdx = last;
        if (capacity >= 0x10) str = (u64*)*str;
        short codePoint = *((unsigned char*)str + nextIdx) & 0x3F | hi;  // src: GUESS (low)
        *pos = cur + 2;
        return codePoint;  // src: GUESS (low)
    } else if ((lead & 0xF0) == 0xE0) {
        short leadShifted = lead << 0xC;  // src: GUESS (medium)
        u64 idx1 = cur + 1;  // src: GUESS (medium)
        u64* data1 = str;  // src: GUESS (medium)
        if (cur + 1 >= size) idx1 = last;
        if (capacity >= 0x10) data1 = (u64*)*str;
        short byte1 = *((unsigned char*)data1 + idx1) & 0x3F;  // src: GUESS (medium)
        u64 idx2 = cur + 2;  // src: GUESS (medium)
        short code = (byte1 << 6) | leadShifted;  // src: GUESS (medium)
        if (cur + 2 >= size) idx2 = last;
        if (capacity >= 0x10) str = (u64*)*str;
        short byte2 = *((unsigned char*)str + idx2) & 0x3F;  // src: GUESS (medium)
        *pos = cur + 3;
        return code | byte2;
    } else if ((lead & 0xF8) == 0xF0) {
        u64 idx1 = cur + 1;  // src: GUESS (medium)
        u64* data1 = str;  // src: GUESS (medium)
        if (cur + 1 >= size) idx1 = last;
        if (capacity >= 0x10) data1 = (u64*)*str;
        short byte1 = *((char*)data1 + idx1);  // src: GUESS (medium)
        u64 idx2 = cur + 2;  // src: GUESS (medium)
        short midByteShifted = byte1 << 0xC;  // src: GUESS (medium)
        u64* data2 = str;  // src: GUESS (medium)
        if (cur + 2 >= size) idx2 = last;
        if (capacity >= 0x10) data2 = (u64*)*str;
        short byte2 = *((unsigned char*)data2 + idx2) & 0x3F;  // src: GUESS (medium)
        u64 idx3 = cur + 3;  // src: GUESS (medium)
        short code = (byte2 << 6) | midByteShifted;  // src: GUESS (medium)
        if (cur + 3 >= size) idx3 = last;
        if (capacity >= 0x10) str = (u64*)*str;
        short byte3 = *((unsigned char*)str + idx3) & 0x3F;  // src: GUESS (medium)
        *pos = cur + 4;
        return code | byte3;
    } else if ((lead & 0xFC) == 0xF8) {
        u64 idx1 = cur + 2;  // src: GUESS (medium)
        u64* data1 = str;  // src: GUESS (medium)
        if (cur + 2 >= size) idx1 = last;
        if (capacity >= 0x10) data1 = (u64*)*str;
        short byte1 = *((char*)data1 + idx1);  // src: GUESS (medium)
        u64 idx2 = cur + 3;  // src: GUESS (medium)
        short midByteShifted = byte1 << 0xC;  // src: GUESS (medium)
        u64* data2 = str;  // src: GUESS (medium)
        if (cur + 3 >= size) idx2 = last;
        if (capacity >= 0x10) data2 = (u64*)*str;
        short byte2 = *((unsigned char*)data2 + idx2) & 0x3F;  // src: GUESS (medium)
        u64 idx3 = cur + 4;  // src: GUESS (medium)
        short code = (byte2 << 6) | midByteShifted;  // src: GUESS (medium)
        if (cur + 4 >= size) idx3 = last;
        if (capacity >= 0x10) str = (u64*)*str;
        short byte3 = *((unsigned char*)str + idx3) & 0x3F;  // src: GUESS (medium)
        *pos = cur + 5;
        return code | byte3;
    } else {
        if ((lead & 0xFE) != 0xFC) return lead;
        u64 idx1 = cur + 3;  // src: GUESS (medium)
        u64* data1 = str;  // src: GUESS (medium)
        if (cur + 3 >= size) idx1 = last;
        if (capacity >= 0x10) data1 = (u64*)*str;
        short byte1 = *((char*)data1 + idx1);  // src: GUESS (medium)
        u64 idx2 = cur + 4;  // src: GUESS (medium)
        short lateByteShifted = byte1 << 0xC;  // src: GUESS (medium)
        u64* data2 = str;  // src: GUESS (medium)
        if (cur + 4 >= size) idx2 = last;
        if (capacity >= 0x10) data2 = (u64*)*str;
        short byte2 = *((unsigned char*)data2 + idx2) & 0x3F;  // src: GUESS (medium)
        u64 idx3 = cur + 5;  // src: GUESS (medium)
        short code = (byte2 << 6) | lateByteShifted;  // src: GUESS (medium)
        if (cur + 5 >= size) idx3 = last;
        if (capacity >= 0x10) str = (u64*)*str;
        short byte3 = *((unsigned char*)str + idx3) & 0x3F;  // src: GUESS (medium)
        *pos = cur + 6;
        return code | byte3;
    }
}
