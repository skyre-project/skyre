// name: bnet::File::OpenRead  // src: GUESS (confidence: high) (open file "rb" into {state,size,_,FILE*} struct, query size via ftell/fseek; fclose on failure)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141388ba0: open file "rb" into {state,size,_,FILE*} struct, query size via ftell/fseek; fclose on failure.

namespace {
// Struct_141388ba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388ba0_self {
    int status;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long fileSize;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    void* file;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141388ba0_self) == 0x20, "Struct_141388ba0_self layout");
}
extern "C" __declspec(dllimport) int fopen_s(void**, const char*, const char*);
extern "C" __declspec(dllimport) long ftell(void*);
extern "C" __declspec(dllimport) int fseek(void*, long, int);
extern "C" __declspec(dllimport) int fclose(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141388ba0(Struct_141388ba0_self* self, const char* path) {
    self->status = 1;
    self->fileSize = 0;
    self->unk10 = 0;
    self->file = 0;
    if (fopen_s(&self->file, path, "rb") || self->file == 0) {
        self->status = 2;
        return (char*)self;
    }
    self->status = 0;
    long savedPosition = ftell(self->file);
    if (savedPosition >= 0 && !fseek(self->file, 0, 2)) {
        long long fileSize = ftell(self->file);
        if (!fseek(self->file, savedPosition, 0) && (int)fileSize >= 0) {
            self->fileSize = fileSize;
            return (char*)self;
        }
    }
    void* unk18 = self->file;
    self->status = 2;
    if (!unk18)
        return (char*)self;
    fclose(unk18);
    bool isOpenedForReading = self->status == 2;
    self->file = 0;
    if (!isOpenedForReading)
        self->status = 1;
    return (char*)self;
}
