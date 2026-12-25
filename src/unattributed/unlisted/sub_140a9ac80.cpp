// name: crc32  // src: GUESS (confidence: high) (zlib crc32 signature; returns 0 on NULL buf, else delegates to the table-driven update; inflate/defl)
// sub_140a9ac80 -- zlib crc32(crc, buf, len): returns 0 for a NULL buffer, else the table-driven update.
extern "C" unsigned crc32_update(unsigned crc /* src: GUESS (high) */, const unsigned char* buf /* src: GUESS (high) */, unsigned len /* src: GUESS (high) */);  // 140a9ae90
extern "C" unsigned sub_140a9ac80(unsigned crc /* src: GUESS (high) */, const unsigned char* buf /* src: GUESS (high) */, unsigned len /* src: GUESS (high) */) {
    if (!buf) return 0;
    // sub_140a9ae90 is crc32_update
    return crc32_update(crc, buf, len);
}
