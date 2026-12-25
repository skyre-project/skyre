// name: GFxStateBag::OpenFileEx  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.938; declared GFile * GFxStateBag::OpenFileEx(char const *,GFxLog *))
// Opens a file for reading with the program's file opener; without one the file can't be opened.
#include "gfx_state.h"

extern "C" void RefCountImpl_Release(void* object);  // 140cf3250: Release
extern "C" void GFxLogBase_LogError_FromSubobject(void* log, const char* format, ...);  // 140d4c270: GFxLogBase::LogError

extern "C" gfx::File* sub_140df3270(gfx::StateBag* self, const char* url, char* log) {
    constexpr int kReadBuffered = 0x21;  // GFileConstants: Open_Read | Open_Buffered
    constexpr int kEverybodyMayUse = 0666;  // the file's rights if it were made
    constexpr int kLogBaseOffset = 0x18;

    auto* opener = (gfx::FileOpener*)self->GetStateAddRef(gfx::kStateFileOpener);
    if (!opener) {
        if (log)
            GFxLogBase_LogError_FromSubobject(log + kLogBaseOffset, "Error: GFxLoader failed to open '%s', GFxFileOpener not installed\n", url);
        return nullptr;
    }
    gfx::File* file = opener->OpenFileEx(url, log, kReadBuffered, kEverybodyMayUse);
    RefCountImpl_Release(opener);
    return file;
}
