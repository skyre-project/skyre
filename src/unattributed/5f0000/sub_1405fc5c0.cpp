// name: BSPlatform::ModDetails::~ModDetails  // src: GUESS (confidence: medium) (Frees the strings and entry vector of the 0x138-byte record that the ModDetails constructor fills in 14129fdb0)
// sub_1405fc5c0: destructor body of a record holding a vector of 0x40-byte entries (each entry owns two
// vectors of 0x20-byte items plus a base sub-object), three std::strings, and a chain of base sub-objects.
// Large (>=0x1000 byte) buffers use the over-aligned allocation convention: the real block pointer is stored
// 8 bytes before the user pointer and validated before the block is freed.

namespace {
// Struct_1405fc5c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc5c0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x20];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x20];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x30];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x30];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unk100[0x20];         // 100  src: SHAPE (embedded object: address only)
    char* entryBegin;                       // 120  src: GUESS (low)
    char* entryEnd;                       // 128  src: GUESS (low)
    unsigned long long capacityEnd;          // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fc5c0_self) == 0x138, "Struct_1405fc5c0_self layout");
}
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void FreeBlockAndNull(void* self);  // 14010d6a0
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

namespace {
__forceinline void free_buf(void* block /* src: GUESS (medium) */, unsigned long long bytes /* src: GUESS (medium) */) {
    if (bytes >= 0x1000) {
        void* header = ((void**)block)[-1];  // src: GUESS (medium) real block pointer stored 8 bytes before user pointer
        bytes += 0x27;
        if ((unsigned long long)((char*)block - (char*)header - 8) > 0x1F)
            _invalid_parameter_noinfo_noreturn();
        block = header;
    }
    operator_delete_sized(block, bytes);
}
__forceinline void free_vec(unsigned long long* v /* src: GUESS (medium) */, unsigned long long mask /* src: GUESS (medium) */) {
    void* b = (void*)v[0];  // src: GUESS (medium) begin pointer
    if (b) {
        free_buf(b, (v[2] - (unsigned long long)b) & mask);
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
    }
}
__forceinline void free_str(char* s /* src: GUESS (medium) */) {
    // s: +0 buf/ptr (inline when cap < 0x10), +0x10 size, +0x18 cap
    unsigned long long cap = *(unsigned long long*)(s + 0x18);  // src: GUESS (medium)
    if (cap >= 0x10)
        free_buf(*(void**)s, cap + 1);
    *(unsigned long long*)(s + 0x10) = 0;
    *(unsigned long long*)(s + 0x18) = 0xF;
    *s = 0;
}
}

extern "C" void sub_1405fc5c0(Struct_1405fc5c0_self* self /* src: GUESS (high) */) {
    char* entryBegin = self->entryBegin;  // src: GUESS (medium) first 0x40-byte entry
    if (entryBegin) {
        char* entryEnd = self->entryEnd;  // src: GUESS (medium) one past last entry
        if (entryBegin != entryEnd) {
            char* subField = entryBegin + 0x38;  // src: GUESS (medium) field pointer walked with entries
            do {
                free_vec((unsigned long long*)(subField - 0x10), ~0x1Full);
                free_vec((unsigned long long*)(subField - 0x28), ~0x1Full);
                FreeBlockAndNull(entryBegin);
                entryBegin += 0x40;
                subField += 0x40;
            } while (entryBegin != entryEnd);
            entryBegin = self->entryBegin;
        }
        free_buf(entryBegin, (self->capacityEnd - (unsigned long long)entryBegin) & ~0x3Full);
        self->entryBegin = 0;
        self->entryEnd = 0;
        self->capacityEnd = 0;
    }
    FreeBlockAndNull(&self->unk100);
    FreeBlockAndNull(&self->unkD0);
    free_str((char*)&self->unkA0);
    FreeBlockAndNull(&self->unk90);
    FreeBlockAndNull(&self->unk80);
    FreeBlockAndNull(&self->unk70);
    free_str((char*)&self->unk50);
    free_str((char*)&self->unk30);
    FreeBlockAndNull(&self->unk20);
    FreeBlockAndNull(&self->unk10);
    FreeBlockAndNull(self);
}
