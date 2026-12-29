// name: GFxAmpMovieInstructionStats::Read_140e5f350  // src: GUESS (confidence: low) (reads four numbers, then the array of instruction and time pairs)
// sub_140e5f350: read 4 header dwords, resize array via sub_140e5f8c0, then read (u32,u64) records.

namespace {
// Struct_140e5f350_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5f350_a1 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    char* unk20;                        // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140e5f350_a1) == 0x30, "Struct_140e5f350_a1 layout");
}
extern "C" long long GArrayData_Resize(void* arr, unsigned long long);  // 140e5f8c0

extern "C" long long sub_140e5f350(Struct_140e5f350_a1* a1, void** a2) {
    unsigned int d;
    unsigned long long q;
    long long result;
    unsigned long long i;
    unsigned long long off;

    d = 0;
    (*(void (**)(void*, void*, unsigned int))(*(char**)a2 + 0x50))(a2, &d, 4);
    a1->unk10 = d;

    d = 0;
    (*(void (**)(void*, void*, unsigned int))(*(char**)a2 + 0x50))(a2, &d, 4);
    a1->unk14 = d;

    d = 0;
    (*(void (**)(void*, void*, unsigned int))(*(char**)a2 + 0x50))(a2, &d, 4);
    a1->unk18 = d;

    d = 0;
    (*(void (**)(void*, void*, unsigned int))(*(char**)a2 + 0x50))(a2, &d, 4);
    result = GArrayData_Resize(&a1->unk20, d);

    i = 0;
    if (a1->unk28) {
        off = 0;
        do {
            d = 0;
            (*(void (**)(void*, void*, unsigned int))(*(char**)a2 + 0x50))(a2, &d, 4);
            *(unsigned int*)(off + a1->unk20) = d;

            q = 0;
            (*(void (**)(void*, void*, unsigned int))(*(char**)a2 + 0x50))(a2, &q, 8);
            off += 0x10;
            result = q;
            ++i;
            *(unsigned long long*)(off + a1->unk20 - 8) = q;
        } while (i < a1->unk28);
    }
    return result;
}
