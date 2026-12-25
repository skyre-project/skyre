// name: md5_init  // src: GUESS (confidence: high) (the assertion names md5.c of LibTomCrypt and its parameter md; the numbers are MD5's start values)
// LibTomCrypt: starts an MD5 digest.
struct Md5State {
    unsigned long long length;          // 00
    unsigned int state[4];              // 08
    unsigned int curlen;                // 18
    unsigned char buf[64];              // 1C
};

extern "C" void crypt_argchk(const char* message, const char* file, int line);  // 141444380: reports a failed assertion

extern "C" int sub_1413da8f0(Md5State* md) {
    constexpr int kOk = 0;
    if (!md)
        crypt_argchk("md != NULL", "e:\\projects\\skyrimhd_skyrim10\\sdk10\\bethesdanet\\bdk\\external\\libtomcrypt\\src\\hashes\\md5.c", 233);
    md->state[0] = 0x67452301;
    md->state[1] = 0xEFCDAB89;
    md->state[2] = 0x98BADCFE;
    md->state[3] = 0x10325476;
    md->curlen = 0;
    md->length = 0;
    return kOk;
}
