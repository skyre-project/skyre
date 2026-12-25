// name: GFxAmpCurrentState::Write  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.721, 6 matched callees agree; declared void GFxAmpCurrentState::Write(GFile &,unsigned long)const)
// Writes what the profiler tells about the state of the player to a file or a connection. Older versions of the profiler do not know all
// of it.
#include "gfx_array.h"
#include "gfx_file.h"

namespace {
enum Version : unsigned {
    kHasConnectedFile = 5,
    kHasCurrentLine = 10,
    kHasProfileLevel = 20,
};

struct AmpCurrentState {  // GFxAmpCurrentState
    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned unk0C;                     // 0C
    unsigned stateFlags;                // 10
    gfx::String connectedApp;           // 18
    gfx::String connectedFile;          // 20
    gfx::String aaMode;                 // 28
    gfx::String strokeType;             // 30
    gfx::String currentLocale;          // 38
    gfx::ArrayData locales;             // 40  gfx::String
    float curveTolerance;               // 58
    float curveToleranceMin;            // 5C
    float curveToleranceMax;            // 60
    float curveToleranceStep;           // 64
    unsigned long long currentFileId;   // 68
    unsigned currentLineNumber;         // 70
    int profileLevel;                   // 74
};
static_assert(offsetof(AmpCurrentState, connectedApp) == 0x18 && offsetof(AmpCurrentState, locales) == 0x40 &&
                  offsetof(AmpCurrentState, profileLevel) == 0x74,
              "GFxAmpCurrentState layout");
}  // namespace

extern "C" void writeString(gfx::File* file, const gfx::String* text);  // 140e626f0: writeString

extern "C" void sub_140e602a0(const AmpCurrentState* self, gfx::File* file, unsigned version) {
    file->WriteUInt32(self->stateFlags);
    if (version >= kHasProfileLevel)
        file->WriteUInt32(self->profileLevel);
    writeString(file, &self->connectedApp);
    if (version >= kHasConnectedFile)
        writeString(file, &self->connectedFile);
    writeString(file, &self->aaMode);
    writeString(file, &self->strokeType);
    writeString(file, &self->currentLocale);
    file->WriteUInt32(self->locales.size);
    for (size_t i = 0; i < self->locales.size; ++i)
        writeString(file, &((const gfx::String*)self->locales.items)[i]);
    file->WriteFloat(self->curveTolerance);
    file->WriteFloat(self->curveToleranceMin);
    file->WriteFloat(self->curveToleranceMax);
    file->WriteFloat(self->curveToleranceStep);
    if (version >= kHasCurrentLine) {
        file->WriteUInt64(self->currentFileId);
        file->WriteUInt32(self->currentLineNumber);
    }
}
