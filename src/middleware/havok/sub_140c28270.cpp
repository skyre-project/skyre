#include "global_names.h"
// name: hkpProcessFlyingColors  // src: LE_MAP (_hkpProcessFlyingColors, matched by call graph: the one unmatched callee of a matched caller)
// sub_140c28270: validate the embedded Havok product key code string
//   "0x<hex>-0x<hex>:<yyyy-mm-dd>.<product>.<licensee>"
// (DAT_141a7b9a0). The first hex field is the encoded expiry/flags word, the second a check value that must
// equal a rolling hash (*23) of the licensee tail, xor 0xCCE65DA, masked to 31 bits. A negative first field
// selects the date-limited mode instead (compared against the current time). Sets *ok = 1 when the key is
// usable. Returns 0 valid, 1 invalid, 2 expired, 3 valid but close to expiry.
extern "C" char DAT_141a7b9a0[];
extern "C" void crt_hkErrorMessage(const char* msg);  // 140aa7040
extern "C" long long sub_140b2da20();  // current time

namespace {
__forceinline int HexVal(char c) {
    if ((unsigned char)(c - 0x30) <= 9u)
        return c - 0x30;
    if ((unsigned char)(c - 0x41) <= 5u)
        return c - 0x37;
    if ((unsigned char)(c - 0x61) <= 5u)
        return c - 0x57;
    return -1;
}
}

extern "C" int sub_140c28270(bool* ok) {
    *ok = false;
    unsigned first = 0xFFFFFFFFu;
    unsigned second = 0xFFFFFFFFu;
    const char* p = str_HavokPhysicsCode + 2;
    int d = HexVal(*p);
    ++p;
    while (d >= 0) {
        first = (first << 4) + d;
        d = HexVal(*p);
        ++p;
    }
    d = HexVal(p[2]);
    p += 3;
    while (d >= 0) {
        second = (second << 4) + d;
        d = HexVal(*p);
        ++p;
    }

    bool negative = (int)first < 0;
    const char* q = str_HavokPhysicsCode;
    while (*q && *q != '.')
        ++q;
    ++q;
    while (*q && *q != '.')
        ++q;
    const char* tail = q + 1;

    if (!negative) {
        int h = 0;
        if (*tail) {
            int c;
            do {
                c = (char)*++tail;
                h = c + 0x17 * h;
            } while ((char)c);
        }
        if (second == (((unsigned)h ^ 0xCCE65DAu) & 0x7FFFFFFFu)) {
            *ok = true;
            return 0;
        }
        crt_hkErrorMessage(
            "Product:hkp Key Code is invalid or is for a different product version.\n"
            "Please contact Havok.com\n"
            "No simulation possible.");
        return 1;
    }

    long long limit = (long long)(int)((first ^ 0xCCE65DAu) & 0x7FFFFFFFu);
    long long now = sub_140b2da20() >> 8;
    long long left = limit - now;
    if (limit < now || left > 0x96C99) {
        crt_hkErrorMessage(
            "Product:hkp Key Code has expired or is for a different product version.\n"
            "Please contact Havok.com for an extension.\n"
            "No simulation possible.");
        return 2;
    }
    if (left < 0xD2F) {
        *ok = true;
        return 3;
    }
    *ok = true;
    return 0;
}
