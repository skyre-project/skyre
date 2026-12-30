// name: hkSubString::getInt  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkSubString::getInt(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
struct StrRangeAbb3b0 {
    char* begin;
    char* end;
};
extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" void hkString_atoi(char* a, char* b);  // 140aa5ab0
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140abb3b0(StrRangeAbb3b0* self) {
    char digits[40];
    int length = (int)(size_t)self->end - (int)(size_t)self->begin;
    if (length > 0x14)
        return 0;
    hkString_strNcpy(digits, self->begin, (char*)(size_t)(unsigned int)length);
    digits[self->end - self->begin] = 0;
    return ((unsigned int (*)(char*, char*))hkString_atoi)(digits, (char*)0xA);
}
