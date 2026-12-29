// name: bnet::Base64::Decode  // src: GUESS (confidence: high) (base64 / base64url decoder. a1 = input text (a3 bytes, trailing '=' padding ignored, a '\n' before a quad is skipped), a2 = output buffer or null)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d9f30: base64 / base64url decoder. a1 = input text (a3 bytes, trailing '=' padding ignored, a '\n'
// before a quad is skipped), a2 = output buffer or null. With a2 null it only returns the decoded length
// (accounting for 76-column line breaks). *a4 is set to 1 on entry and cleared when an invalid character is seen.
// Alphabet: A-Z a-z 0-9, '+' or '-' = 62, '/' or '_' = 63.
typedef unsigned long long u64;
typedef unsigned char u8;

// one base64 digit -> 6-bit value; invalid characters clear *ok and pass through unchanged
static __forceinline u8 dec(u8 c, unsigned* ok) {
    if ((u8)(c - 0x41) > 0x19u) {
        if ((u8)(c - 0x61) > 0x19u) {
            if ((u8)(c - 0x30) > 9u) {
                if (((c - 0x2B) & 0xFD) != 0) {
                    if (c == 0x2F || c == 0x5F)
                        c = 0x3F;
                    else
                        *ok = 0;
                } else {
                    c = 0x3E;
                }
            } else {
                c += 4;
            }
        } else {
            c -= 0x47;
        }
    } else {
        c -= 0x41;
    }
    return c;
}

extern "C" long long sub_1413d9f30(const u8* text /* src: GUESS (medium) */, u8* out /* src: GUESS (medium) */, u64 length /* src: GUESS (medium) */, unsigned* isValid /* src: GUESS (medium) */) {
    *isValid = 1;
    u64 copy = length - 1;
    if (text[length - 1] != 0x3D)
        copy = length;
    u64 textLength = copy - 1;
    if (text[copy - 1] != 0x3D)
        textLength = copy;
    u64 tailLength = textLength & 3;
    if (!out) {
        u64 codeLength = textLength;
        if (textLength >= 0x4D && text[0x4C] == 0xA)
            codeLength = textLength - textLength / 0x4D;
        u64 codeTail = codeLength & 3;
        long long result = 3 * (long long)(codeLength >> 2);
        if (codeTail == 2)
            ++result;
        else if (codeTail == 3)
            result += 2;
        return result;
    }
    {
        long long offset = 0;
        long long textIndex = 0;
        u64 alignedLength = textLength & 0xFFFFFFFFFFFFFFFCull;
        if (alignedLength) {
            long long codeIndex;
            do {
                codeIndex = textIndex + 1;
                if (text[textIndex] != 0xA)
                    codeIndex = textIndex;
                u8 c0 = text[codeIndex];
                c0 = dec(c0, isValid);
                u8 c1 = text[codeIndex + 1];
                c1 = dec(c1, isValid);
                out[offset] = (u8)((4 * c0) | ((c1 >> 4) & 3));
                u8 c1b = text[codeIndex + 1];
                c1b = dec(c1b, isValid);
                u8 c2 = text[codeIndex + 2];
                c2 = dec(c2, isValid);
                out[offset + 1] = (u8)((0x10 * c1b) | (c2 >> 2));
                u8 c2b = text[codeIndex + 2];
                c2b = dec(c2b, isValid);
                u8 c3 = text[codeIndex + 3];
                c3 = dec(c3, isValid);
                textIndex = codeIndex + 4;
                out[offset + 2] = (u8)(c3 | (c2b << 6));
                offset += 3;
            } while ((u64)(codeIndex + 4) < alignedLength);
        }
        if (tailLength == 2) {
            u8 c0 = text[textIndex];
            c0 = dec(c0, isValid);
            u8 c1 = text[textIndex + 1];
            c1 = dec(c1, isValid);
            out[offset] = (u8)((4 * c0) | ((c1 >> 4) & 3));
            return offset + 1;
        } else if (tailLength == 3) {
            const u8* p = text + textIndex;
            u8 c0 = p[0];
            c0 = dec(c0, isValid);
            u8 c1 = p[1];
            c1 = dec(c1, isValid);
            out[offset] = (u8)((4 * c0) | ((c1 >> 4) & 3));
            u8 c1b = p[1];
            c1b = dec(c1b, isValid);
            u8 c2 = p[2];
            c2 = dec(c2, isValid);
            out[offset + 1] = (u8)((0x10 * c1b) | (c2 >> 2));
            return offset + 2;
        }
        return offset;
    }
}
