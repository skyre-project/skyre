// name: sha256_init  // src: GUESS (confidence: high) (the assertion names sha256.c of LibTomCrypt and its parameter md; the numbers are SHA-256's start values)
// LibTomCrypt: starts a SHA-256 digest.
struct Sha256State {
    unsigned long long length;          // 00
    unsigned int state[8];              // 08
    unsigned int curlen;                // 28
    unsigned char buf[64];              // 2C
};

extern "C" void crypt_argchk(const char* message, const char* file, int line);  // 141444380: reports a failed assertion

extern "C" int sub_1414443d0(Sha256State* md) {
    constexpr int kOk = 0;
    if (!md)
        crypt_argchk("md != NULL", "e:\\projects\\skyrimhd_skyrim10\\sdk10\\bethesdanet\\bdk\\external\\libtomcrypt\\src\\hashes\\sha2\\sha256.c", 206);
    md->curlen = 0;
    md->length = 0;
    md->state[0] = 0x6A09E667;
    md->state[1] = 0xBB67AE85;
    md->state[2] = 0x3C6EF372;
    md->state[3] = 0xA54FF53A;
    md->state[4] = 0x510E527F;
    md->state[5] = 0x9B05688C;
    md->state[6] = 0x1F83D9AB;
    md->state[7] = 0x5BE0CD19;
    return kOk;
}
