// name: GFxMovieDataDef::LoadTaskData::BeginSWFLoading  // src: GUESS (confidence: medium) (takes over the movie's header and the file attributes, then signals the waiting threads)
// Copies a 0x48-byte record from a2 into this+0x50..0x70, calls sub_140df67f0 on this+0x78, then re-inits via sub_140e14600/720 and tail-calls sub_140e14e40.
#include <windows.h>
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxSWFProcessInfo.h"

// GFxLoadUpdateSync in sub_140d7dbe0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d7dbe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7dbe0_a1 {
    unsigned char _pad_0[0x50];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    unsigned char exporterInfo[0x5C];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int loadState;                          // D4  src: GUESS (medium)
    unsigned int loadingFrame;                 // D8  src: GUESS (medium)
    unsigned char _pad_DC[0xC];
    GFxLoadUpdateSync* updateSync;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7dbe0_a1) == 0xF0, "Struct_140d7dbe0_a1 layout");
}

extern "C" void GFxExporterInfoImpl_SetData(char* self, unsigned short w, unsigned int d, void* name, void* pprefix, unsigned int d2, void* z);  // 140df67f0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" void sub_140d7dbe0(Struct_140d7dbe0_a1* self, GFxMovieHeaderData* header /* src: GUESS (medium) */) {
    self->unk50 = header->FileLength;
    self->unk54 = header->Version;
    unsigned int unk08 = (*(unsigned int*)&header->FrameRect[0]);
    unsigned int unk14 = (*(unsigned int*)&header->FrameRect[3]);
    unsigned int unk10 = (*(unsigned int*)&header->FrameRect[2]);
    self->unk5C = (*(unsigned int*)&header->FrameRect[1]);
    self->unk60 = unk10;
    self->unk64 = unk14;
    self->unk58 = unk08;
    self->unk68 = (*(unsigned int*)&header->FPS);
    self->unk6C = header->FrameCount;
    self->unk70 = header->SWFFlags;
    GFxExporterInfoImpl_SetData((char*)&self->exporterInfo,
                                header->ExporterInfo.SI.Version,
                                header->ExporterInfo.SI.Format,
                                header->ExporterInfo.SI.pSWFName,
                                header->ExporterInfo.SI.pPrefix,
                                header->ExporterInfo.SI.ExportFlags,
                                nullptr);
    GFxLoadUpdateSync* unkE8 = self->updateSync;
    unsigned int unkD8 = self->loadingFrame;
    GMutex_Lock((char*)&unkE8->Mutex);
    char** unk38 = (char**)&self->updateSync->WC;
    self->loadingFrame = unkD8;
    self->loadState = 1;
    GWaitConditionImpl_NotifyAll(unk38);
    GMutex_Unlock((char*)&unkE8->Mutex);
}
