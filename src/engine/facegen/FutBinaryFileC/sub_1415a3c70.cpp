// name: FutBinaryFileC::FreeUInt16Buffer  // src: GUESS (confidence: low) (frees a 2-byte-element buffer via aligned-free path, then zeros three pointers)
// FUT system: free a 2-byte-element vector buffer (large-block aligned-free path) and zero its three pointers.

namespace {
// Struct_1415a3c70_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415a3c70_vec {
    long long buffer;                    // 00  src: GUESS (low)
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a3c70_vec) == 0x18, "Struct_1415a3c70_vec layout");
}
extern "C" void operator_delete_sized(void*);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_1415a3c70(Struct_1415a3c70_vec* vec /* src: GUESS (medium) */) {
    char* buf = (char*)vec->buffer;  // src: GUESS (medium)
    if (buf) {
        // Capacity in bytes: (end - begin) of 2-byte elements, doubled.
        unsigned long long allocBytes = 2 * ((vec->capacityEnd - (long long)buf) >> 1);  // src: GUESS (low)
        if (allocBytes >= 0x1000) {
            // Large blocks store the original allocation pointer just before the user buffer.
            char* allocBase = *(char**)(buf - 8);  // src: GUESS (medium)
            // Sanity check: the stored base must sit within the alignment slack before buf.
            if ((unsigned long long)(buf - allocBase - 8) <= 0x1f)
                buf = allocBase;
            else
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(buf);
        vec->buffer = 0;
        vec->end = 0;
        vec->capacityEnd = 0;
    }
}
