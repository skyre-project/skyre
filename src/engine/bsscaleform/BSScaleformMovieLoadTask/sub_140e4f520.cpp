// name: WideStringCompareBounded  // src: GUESS (confidence: low) (bounded wide-char loop compares two buffers, returns sign of the first difference)
// Bounded wide-string compare (max length byte at str+0x30); returns sign bit of the first difference.

namespace {
// Struct_140e4f520_str: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4f520_str {
    unsigned char _pad_0[0x30];
    unsigned char length[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4f520_str) == 0x38, "Struct_140e4f520_str layout");
}

namespace {
// Struct_140e4f520_bounds: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4f520_bounds {
    long long chars;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4f520_bounds) == 0x10, "Struct_140e4f520_bounds layout");
}
extern "C" int sub_140e4f520(Struct_140e4f520_str* str /* src: GUESS (medium) */, Struct_140e4f520_bounds* bounds /* src: GUESS (low) */) {
    __int64 count = bounds->length;  // src: GUESS (medium) count from bounds[1]
    unsigned short* walker = (unsigned short*)str;  // src: GUESS (medium) walking pointer over str
    __int64 limit = *((unsigned char*)str->length);  // src: GUESS (medium) length limit byte at +0x30
    unsigned int savedLimit = limit;  // src: GUESS (medium) saved limit for sign calc
    int boundChar = 0;  // src: GUESS (medium) char from the bounded side
    int strChar = 0;  // src: GUESS (medium) char from str
    if (count) {
        int countInt = bounds->length;  // src: GUESS (medium) truncated count
        __int64 boundsDelta = bounds->chars - (__int64)str;  // src: GUESS (medium) offset from str to bounds[0] buffer
        do {
            boundChar = *(unsigned short*)((char*)walker + boundsDelta);
            strChar = *walker++;
            if (!--count || !boundChar)
                break;
            if (boundChar != strChar)
                goto LABEL_10;
            --limit;
        } while (limit);
        if (boundChar == strChar && limit)
            return (savedLimit - countInt) >> 0x1F;
    LABEL_10:
        savedLimit = strChar - boundChar;
    }
    return savedLimit >> 0x1F;
}
