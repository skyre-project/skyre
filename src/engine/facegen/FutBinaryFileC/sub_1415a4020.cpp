// name: FutBinaryFileC::AppendRows  // src: GUESS (confidence: low) (push_back loop over a4 rows of a3 bytes into a growable byte vector, with reallocation)
// sub_1415a4020: append a4 rows of a3 bytes each into a byte vector (push_back with growth)
#include "types/Struct_1415a4020.h"
#include "skd_ints.h"
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void std_vector_Xlength_27990(void);  // 140427990
extern "C" long long sub_1415a3ed0(void* self, void* p, long long n, long long cap);
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2

extern "C" void sub_1415a4020(Struct_1415a4020* self, unsigned char* srcRows /* src: GUESS (medium) */, unsigned int rowBytes /* src: GUESS (medium) */, unsigned int rowCount /* src: GUESS (medium) */) {
    Struct_1415a4020* vec = self;  // src: GUESS (medium) (begin/end/cap pointer triple at offsets 0, 8, 16)
    if (rowCount == 0)
        return;
    unsigned int rowIdx = 0;  // src: GUESS (medium)
    unsigned char* rowPtr = srcRows;  // src: GUESS (medium)
    do {
        unsigned int byteIdx = 0;  // src: GUESS (medium)
        if (rowBytes) {
            unsigned char* srcByte = rowPtr;  // src: GUESS (medium)
            do {
                char* end = (char*)vec->unk08;  // src: GUESS (medium)
                char* cap = (char*)vec->unk10;  // src: GUESS (medium)
                if (end == cap) {
                    unsigned long long size = end - (char*)vec->unk00;  // src: GUESS (medium)
                    if (size == 0x7FFFFFFFFFFFFFFFULL)
                        std_vector_Xlength_27990();
                    unsigned long long oldcap = cap - (char*)vec->unk00;  // src: GUESS (medium)
                    u64 half = oldcap >> 1;  // src: GUESS (medium)
                    unsigned long long newcap;  // src: GUESS (medium)
                    if (oldcap <= 0x7FFFFFFFFFFFFFFFULL - half) {
                        newcap = oldcap + half;
                        if (newcap < size + 1)
                            newcap = size + 1;
                    } else {
                        newcap = size + 1;
                    }
                    char* nb = (char*)MemoryManager_AllocAligned_0ec50(newcap);  // src: GUESS (medium) (new buffer)
                    nb[size] = *srcByte;
                    char* begin = (char*)vec->unk00;  // src: GUESS (medium)
                    char* cur = (char*)vec->unk08;  // src: GUESS (medium)
                    char* dst;  // src: GUESS (medium)
                    unsigned long long n;  // src: GUESS (medium)
                    if (end == cur) {
                        n = cur - begin;
                        dst = begin;
                        crt_memmove(nb, dst, n);
                    } else {
                        crt_memmove(nb, begin, end - begin);
                        n = (char*)vec->unk08 - (char*)end;
                        crt_memmove(nb + size + 1, end, n);
                    }
                    sub_1415a3ed0(self, nb, size + 1, newcap);
                } else {
                    *end = *srcByte;
                    vec->unk08 = end + 1;
                }
                ++byteIdx;
                ++srcByte;
            } while (byteIdx < rowBytes);
        }
        rowPtr += rowBytes;
        ++rowIdx;
    } while (rowIdx < rowCount);
}
