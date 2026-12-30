// name: md5_process  // src: GUESS (confidence: high) (libtomcrypt MD5 update (buffer input into 64-byte blocks, process via md5_compress))
// sub_1413da940: libtomcrypt MD5 update (buffer input into 64-byte blocks, process via sub_1413daba0).

namespace {
// Struct_1413da940_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413da940_m {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned int fillCount;                 // 18  src: GUESS (low)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413da940_m) == 0x20, "Struct_1413da940_m layout");
}
extern "C" void crypt_argchk(const char* msg, const char* file, unsigned int line);  // 141444380
extern "C" int md5_compress(void* md, void* buf);  // 1413daba0
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1413da940(void* md, void* in, unsigned int inlen) {
    Struct_1413da940_m* m = (Struct_1413da940_m*)md;
    char* p = (char*)in;
    unsigned int n = inlen;

    if (!md)
        crypt_argchk("md != NULL",
                     "e:\\projects\\skyrimhd_skyrim10\\sdk10\\bethesdanet\\bdk\\external\\libtomcrypt\\src\\hashes\\md5.c",
                     0xFA);
    if (!in)
        crypt_argchk("in != NULL",
                     "e:\\projects\\skyrimhd_skyrim10\\sdk10\\bethesdanet\\bdk\\external\\libtomcrypt\\src\\hashes\\md5.c",
                     0xFA);

    if (m->fillCount > 0x40u)
        return 0x10;
    if (m->unk00 + (unsigned long long)inlen < m->unk00)
        return 0x19;

    if (n) {
        do {
            unsigned int fillCount = m->fillCount;
            if (fillCount || n < 0x40) {
                unsigned int chunkSize = n;
                if (n >= 0x40 - fillCount)
                    chunkSize = 0x40 - fillCount;
                crt_memcpy((char*)&m->unk1C + fillCount, p, chunkSize);
                m->fillCount += chunkSize;
                p += chunkSize;
                n -= chunkSize;
                if (m->fillCount == 0x40) {
                    int r = md5_compress(m, &m->unk1C);
                    if (r)
                        return r;
                    m->unk00 += 0x200;
                    m->fillCount = 0;
                }
            } else {
                int r = md5_compress(m, p);
                if (r)
                    return r;
                m->unk00 += 0x200;
                p += 0x40;
                n -= 0x40;
            }
        } while (n);
    }
    return 0;
}
