// name: Huffman_DecodeSymbolFast  // src: GUESS (confidence: medium) (refills a bit buffer, indexes a 9-bit table, falls back to a slow path on zero entry)
// sub_1415d93c0: bit-reader refill (to >16 bits) + 9-bit table lookup; zero entry tail-calls slow path sub_1415d9460
#include "types/HuffmanBitReader.h"
struct HuffmanBitReader;

// Opaque_1415d93c0_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d93c0_table;

extern "C" unsigned int DecodeHuffmanSymbol_d9460(HuffmanBitReader* a, void* b);  // 1415d9460

extern "C" unsigned sub_1415d93c0(HuffmanBitReader* reader /* src: GUESS (medium) bit-reader state */, Opaque_1415d93c0_table* table /* src: GUESS (medium) 9-bit lookup table */) {
    int bitCount = reader->bitCount;  // src: GUESS (medium) bits currently buffered
    unsigned bitBuf = reader->bytePos;  // src: GUESS (medium) bit accumulator
    if (bitCount < 0x10) {
        // refill byte-by-byte until more than 16 bits are buffered; past the end, feed zeros
        unsigned long long dataEnd = reader->bitBuffer;  // src: GUESS (medium) end of input
        do {
            unsigned char* bytePtr = (unsigned char*)reader->data;  // src: GUESS (medium) read cursor
            unsigned char byte;  // src: GUESS (medium) next input byte
            if ((unsigned long long)reader->data < dataEnd) {
                byte = *bytePtr;
                reader->data = bytePtr + 1;
            } else {
                byte = 0;
            }
            int shifted = byte << bitCount;  // src: GUESS (medium) byte placed above buffered bits
            bitCount += 8;
            unsigned merged = bitBuf | (unsigned)shifted;  // src: GUESS (medium) buffer after refill
            reader->bitCount = bitCount;
            reader->bytePos = merged;
            bitBuf = merged;
        } while (bitCount <= 0x18);
    }
    unsigned short* tbl = (unsigned short*)table;
    unsigned entry = tbl[bitBuf & 0x1FF];  // src: GUESS (medium) table entry for low 9 bits
    if (!tbl[bitBuf & 0x1FF])
        return DecodeHuffmanSymbol_d9460(reader, table);  // zero entry: slow path
    // consume the code length stored in the upper bits of the entry
    reader->bytePos = bitBuf >> (entry >> 9);
    reader->bitCount = bitCount - (int)(entry >> 9);
    return entry & 0x1FF;
}
