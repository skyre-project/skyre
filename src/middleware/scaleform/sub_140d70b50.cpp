// name: AppendCharLeft  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.953; declared char * AppendCharLeft(char *,char *,unsigned long))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d70b50: a2 minus sized step (if a3 != 0), bounds-checked against a1; returns new cursor or 0.
extern "C" int Scaleform_UTF8Util_GetEncodeCharSize(unsigned int);  // 140d05a60
extern "C" void GUTF8Util_EncodeChar(unsigned long long, unsigned long long*, unsigned int);  // 140d05040

extern "C" unsigned long long sub_140d70b50(unsigned long long limitPos /* src: GUESS (medium) */, unsigned long long cur /* src: GUESS (medium) */, unsigned int ucsCharacter /* src: GUESS (medium) */) {
    unsigned long long v = cur;
    if (ucsCharacter) {
        v = cur - (unsigned long long)(long long)Scaleform_UTF8Util_GetEncodeCharSize(ucsCharacter);
        if (limitPos > v)
            return 0;
        unsigned long long poffset = 0;
        GUTF8Util_EncodeChar(v, &poffset, ucsCharacter);
    }
    return v;
}
