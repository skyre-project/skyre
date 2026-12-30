// name: bnet::File::OpenRead  // src: GUESS (confidence: high) (open file "rb" into {state,size,_,FILE*} struct, query size via ftell/fseek; fclose on failure)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141388ba0: open file "rb" into {state,size,_,FILE*} struct, query size via ftell/fseek; fclose on failure.

namespace {
// Struct_141388ba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388ba0_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long fileSize;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_141388ba0_self) == 0x20, "Struct_141388ba0_self layout");
}
extern "C" __declspec(dllimport) int fopen_s(void**, const char*, const char*);
extern "C" __declspec(dllimport) long ftell(void*);
extern "C" __declspec(dllimport) int fseek(void*, long, int);
extern "C" __declspec(dllimport) int fclose(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141388ba0(Struct_141388ba0_self* self, const char* path) {
    self->unk00 = 1;
    self->fileSize = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    if (fopen_s(&self->unk18, path, "rb") || self->unk18 == 0) {
        self->unk00 = 2;
        return (char*)self;
    }
    self->unk00 = 0;
    long savedPosition = ftell(self->unk18);
    if (savedPosition >= 0 && !fseek(self->unk18, 0, 2)) {
        long long fileSize = ftell(self->unk18);
        if (!fseek(self->unk18, savedPosition, 0) && (int)fileSize >= 0) {
            self->fileSize = fileSize;
            return (char*)self;
        }
    }
    void* unk18 = self->unk18;
    self->unk00 = 2;
    if (!unk18)
        return (char*)self;
    fclose(unk18);
    bool isOpenedForReading = self->unk00 == 2;
    self->unk18 = 0;
    if (!isOpenedForReading)
        self->unk00 = 1;
    return (char*)self;
}
