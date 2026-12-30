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
    char* entries;                        // 20  src: GUESS (medium)
    unsigned long long count;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5f350_a1) == 0x30, "Struct_140e5f350_a1 layout");
}
extern "C" long long GArrayData_Resize(void* arr, unsigned long long);  // 140e5f8c0

extern "C" long long sub_140e5f350(Struct_140e5f350_a1* container /* src: GUESS (medium) */, void** stream /* src: GUESS (medium) */) {
    unsigned int d;
    unsigned long long q;
    long long result;
    unsigned long long i;
    unsigned long long off;

    d = 0;
    (*(void (**)(void*, void*, unsigned int))(*(char**)stream + 0x50))(stream, &d, 4);
    container->unk10 = d;

    d = 0;
    (*(void (**)(void*, void*, unsigned int))(*(char**)stream + 0x50))(stream, &d, 4);
    container->unk14 = d;

    d = 0;
    (*(void (**)(void*, void*, unsigned int))(*(char**)stream + 0x50))(stream, &d, 4);
    container->unk18 = d;

    d = 0;
    (*(void (**)(void*, void*, unsigned int))(*(char**)stream + 0x50))(stream, &d, 4);
    result = GArrayData_Resize(&container->entries, d);

    i = 0;
    if (container->count) {
        off = 0;
        do {
            d = 0;
            (*(void (**)(void*, void*, unsigned int))(*(char**)stream + 0x50))(stream, &d, 4);
            *(unsigned int*)(off + container->entries) = d;

            q = 0;
            (*(void (**)(void*, void*, unsigned int))(*(char**)stream + 0x50))(stream, &q, 8);
            off += 0x10;
            result = q;
            ++i;
            *(unsigned long long*)(off + container->entries - 8) = q;
        } while (i < container->count);
    }
    return result;
}
