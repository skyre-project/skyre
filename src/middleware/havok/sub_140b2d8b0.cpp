// name: BSConvertStringData  // src: LE_MAP (?BSConvertStringData@@YAPBDPBD@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// find last backslash in path and lower-case the tail (from the separator on); returns the tail or the input
extern "C" char* crt_strrchr_a5c00(const char*, int);  // 140aa5c00
extern "C" int hkString_strLen(const char*);  // 140aa5a90
extern "C" char hkString_toLower(int);  // 140aa5790
extern "C" char* sub_140b2d8b0(char* s) {
    char* p = crt_strrchr_a5c00(s, 0x5c);
    if (p == 0) return s;
    long long n = hkString_strLen(p);
    char* q = p;
    if (0 < (int)n) {
        do {
            *q = hkString_toLower((unsigned char)*q);
            n = n - 1;
            q = q + 1;
        } while (n != 0);
    }
    return p;
}
