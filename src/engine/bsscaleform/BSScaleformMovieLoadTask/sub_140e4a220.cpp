// name: Scaleform::Render::Text::DocView::ImageSubstitutor::FindImageDesc  // src: FO4_PDB (?FindImageDesc@ImageSubstitutor@DocView@Text@Render@Scaleform@@QEAAPEAUImageDesc@345@PEB_W_KPEA_K@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 4.3)
// sub_140e4a220 -- binary search (wide-string compare, bounded by entry length byte at +0x30) over 0x38-byte entries; returns entry+0x28
#include "types/Struct_140d90780.h"
#include "skd_ints.h"

extern "C" long long sub_140e4a220(Struct_140d90780* table /* src: GUESS (medium) */, long long wstr /* src: GUESS (medium) */, long long nameLen /* src: GUESS (medium) */, u64* outLen /* src: GUESS (medium) */) {
    unsigned long long entryCount = (long long)table->imageDescCount;  // src: GUESS (medium)
    unsigned long long lowIdx = 0;  // src: GUESS (medium)
    int iLen = nameLen;  // src: GUESS (low)
    unsigned long long span;  // src: GUESS (low)
    unsigned long long half;  // src: GUESS (low)
    unsigned long long rem;  // src: GUESS (low)
    unsigned short* p;  // src: GUESS (medium)
    unsigned c;  // src: GUESS (low)
    unsigned ua;  // src: GUESS (low)
    unsigned b;  // src: GUESS (low)
    long long d;  // src: GUESS (low)
    long long l;  // src: GUESS (low)
    unsigned short a;  // src: GUESS (low)
    // Entries are 0x38 bytes; p[0x18] (byte offset 0x30) holds the entry's name length.
    if (0 < (long long)entryCount) {
        span = entryCount;
        do {
            half = (long long)span >> 1;
            p = (unsigned short*)((half + lowIdx) * 0x38 + (long long)table->imageDescs);
            rem = (unsigned char)p[0x18];
            c = (unsigned char)p[0x18];
            if (nameLen != 0) {
                d = wstr - (long long)p;
                l = nameLen;
                do {
                    a = *(unsigned short*)(d + (long long)p);
                    b = *p;
                    p = p + 1;
                    l = l - 1;
                    ua = a;
                    if (l == 0 || a == 0) break;
                    if (ua != b) goto diff1;
                    rem = rem - 1;
                } while (rem != 0);
                if (ua == b && rem != 0) {
                    c = c - iLen;
                } else {
                diff1:
                    c = b - ua;
                }
            }
            if ((int)c < 0) {
                lowIdx = half + lowIdx + 1;
                half = span + (-1 - half);
            }
            span = half;
        } while (0 < (long long)half);
    }
    if (lowIdx < entryCount) {
        p = (unsigned short*)((long long)table->imageDescs + lowIdx * 0x38);
        unsigned char bb = p[0x18];  // src: GUESS (medium)
        int r;  // src: GUESS (low)
        if (nameLen == 0) {
            r = -(unsigned)bb;
        } else {
            wstr = wstr - (long long)p;
            rem = bb;
            do {
                a = *(unsigned short*)(wstr + (long long)p);
                b = *p;
                p = p + 1;
                nameLen = nameLen - 1;
                if (nameLen == 0 || a == 0) break;
                if (a != b) goto diff2;
                rem = rem - 1;
            } while (rem != 0);
            if (a == b && rem != 0) {
                r = iLen - (unsigned)bb;
            } else {
            diff2:
                r = a - b;
            }
        }
        if (r == 0) {
            if (outLen != 0) (*outLen) = bb;
            return *(long long*)((long long)table->imageDescs + lowIdx * 0x38 + 0x28);
        }
    }
    return 0;
}
