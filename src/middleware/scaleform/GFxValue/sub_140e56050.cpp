// name: GFxTextFile::Load  // src: GUESS (confidence: medium) (reads a whole file into memory and puts two zero bytes after it, the end of any text)
// Reads a whole text file. Two zero bytes are put after it, so that it ends as a text with one or with two bytes for each character.
#include "gfx_file.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
struct TextFile {
    char unk00[0x18];                   // 00
    char* text;                         // 18
    int length;                         // 20
};
static_assert(offsetof(TextFile, length) == 0x20, "layout");

struct FileOpener {  // GFxFileOpener
    void** vtbl;  // 00

    __forceinline gfx::File* OpenFile(const char* path, int flags, int mode) {
        return ((gfx::File * (*)(FileOpener*, const char*, int, int)) vtbl[1])(this, path, flags, mode);
    }
};
constexpr int kOpenReadBuffered = 0x21;  // GFileConstants::Open_Read | Open_Buffered
constexpr int kModeReadWrite = 0666;  // GFileConstants::Mode_ReadWrite
}  // namespace

extern "C" void sub_140e56050(TextFile* self, const gfx::String* path, FileOpener* opener) {
    gfx::File* file = opener->OpenFile(path->Data()->text, kOpenReadBuffered, kModeReadWrite);
    if (!file)
        return;
    if (file->IsValid()) {
        self->length = file->GetLength();
        if (self->length != 0) {
            self->text = (char*)gfx::AllocateIn(GMemory_pGlobalHeap, (size_t)(long long)(self->length + 2));
            file->Read(self->text, self->length);
            self->text[self->length + 1] = 0;
            self->text[self->length] = 0;
        }
    }
    gfx::ReleaseShared(file);
}
