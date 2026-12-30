// name: bnet::ServerTable::operator=  // src: GUESS (confidence: medium) (Copies 20 string-bearing records (stride 0x448) from a2 into a1 with per-field re-init; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies 20 string-bearing records (stride 0x448) from a2 into a1 with per-field re-init; returns a1.

namespace {
// Struct_1413843f0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413843f0_b {
    unsigned char _pad_0[0x200];
    char* otherText;  // 200  src: GUESS (medium)
    unsigned char _pad_208[0x8];
    long long otherTextEnd;                   // 210  src: GUESS (low)
    unsigned long long otherLength;          // 218  src: GUESS (medium)
    unsigned char _pad_220[0x200];
    unsigned short unk420;              // 420
    unsigned char unk422;               // 422
    unsigned char _pad_423[0x1];
    unsigned int unk424;  // 424
};
static_assert(sizeof(Struct_1413843f0_b) == 0x428, "Struct_1413843f0_b layout");
}
extern "C" void FixedString_Append_84710(void* a, void* b, unsigned long long c);  // 141384710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413843f0(void* dest /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    Struct_1413843f0_b* b = (Struct_1413843f0_b*)((long long)source + 0x20);
    long long d = (long long)dest - (long long)source;
    int n = 0x14;
    do {
        *(unsigned long long*)(d + (long long)b - 0x8) = 0;
        *(unsigned short*)(d + (long long)b) = 0;
        unsigned long long* nameText = (unsigned long long*)(d + (long long)b - 0x20);
        *(unsigned long long*)(d + (long long)b - 0x18) = *nameText;
        char* textData = *(char**)((long long)b - 0x20);
        if (!((*(long long*)((long long)b - 0x10) - (long long)textData) >> 1))
            textData = (char*)b;
        FixedString_Append_84710(nameText, textData, *(unsigned long long*)((long long)b - 0x8));
        *(unsigned long long*)(d + (long long)b + 0x218) = 0;
        *(unsigned short*)(d + (long long)b + 0x220) = 0;
        unsigned long long* addressText = (unsigned long long*)(d + (long long)b + 0x200);
        *(unsigned long long*)(d + (long long)b + 0x208) = *addressText;
        char* unk200 = b->otherText;
        if (!((b->otherTextEnd - (long long)unk200) >> 1))
            unk200 = (char*)((long long)b + 0x220);
        FixedString_Append_84710(addressText, unk200, b->otherLength);
        *(unsigned short*)(d + (long long)b + 0x420) = b->unk420;
        *(unsigned char*)(d + (long long)b + 0x422) = b->unk422;
        *(unsigned int*)(d + (long long)b + 0x424) = b->unk424;
        b = (Struct_1413843f0_b*)((long long)b + 0x448);
        --n;
    } while (n);
    return dest;
}
