// name: GFxGradientImageResourceKey::GetHashCode  // src: GUESS (confidence: low) (joins kind, focal point and the ratio and colour of each gradient record into a hash)
// sub_140e031f0 -- hash of a key: starts from the byte at +0x11 and folds in each 8-byte element
// {u8 b; u32 d at +4} of the array at +0x18 (count: u16 at +0x12) as (d >> 16) ^ b ^ d.
#include "types/GFxGradientRecord.h"
#include "types/GFxGradientData.h"

extern "C" unsigned long long sub_140e031f0(void* self, const GFxGradientData* key) {
    unsigned long long h = (const unsigned char)key->Type;
    unsigned short n = key->RecordCount;
    if (n) {
        const GFxGradientRecord* p = key->pRecords;
        for (unsigned long long i = n; i; --i) {
            unsigned long long d = *(unsigned int*)&p->Color;
            unsigned long long b = *(const unsigned char*)p;
            ++p;
            h ^= (d >> 16) ^ b ^ d;
        }
    }
    return h;
}
