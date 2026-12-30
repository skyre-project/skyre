// name: GFx_CSMTextSettings  // src: SCALEFORM_SDK (same string literals 0.611, 2 matched callees agree; declared void GFx_CSMTextSettings(GFxLoadProcess *,GFxTagInfo const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d918c0: parses GFx CSMTextSettings tag from stream, logs settings, and updates character def flags.
#include "types/Struct_140d271d0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140d918c0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxLoadProcess, field names from there)
struct Struct_140d918c0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char parseLog[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pLoadData;                        // 38
    unsigned char _pad_40[0x8];
    unsigned char stream[0x3A0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pAltStream;                       // 3E8
};
static_assert(sizeof(Struct_140d918c0_a1) == 0x3F0, "Struct_140d918c0_a1 layout");
}

namespace {
// Struct_140d918c0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d918c0_v15 {
    unsigned char _pad_0[0x60];
    unsigned char textFlags[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short flags;               // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d918c0_v15) == 0x72, "Struct_140d918c0_v15 layout");
}

extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" bool GFxStream_IsVerboseParse(char* a);  // 140d782a0
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" unsigned int GFxStream_ReadUInt(Struct_140d271d0* self, int numBits);  // 140d79a00
extern "C" unsigned char GFxMovieDataDef_LoadTaskData_GetResourceHandle(char* self, char* handle, unsigned* id);  // 140d80f70

extern "C" char DAT_141a30640[];
extern "C" char DAT_141a30660[];
extern "C" char DAT_141a291f4[];
extern "C" char DAT_141a30670[];
extern "C" char DAT_141a30690[];
extern "C" void* DAT_141a30618[];

namespace {
struct CharDefId {
    int type;
    void** ptr;
};
}

extern "C" void sub_140d918c0(Struct_140d918c0_a1* object /* src: GUESS (low) */) {
    unsigned short characterId = GFxLoadProcess_ReadU16((char*)object);
    Struct_140d271d0* unk3E8 = (Struct_140d271d0*)object->pAltStream;
    if (!unk3E8)
        unk3E8 = (Struct_140d271d0*)&object->stream;

    unsigned int ebp = GFxStream_ReadUInt(unk3E8, 2);
    unsigned int r14 = GFxStream_ReadUInt(unk3E8, 3);

    int unk50 = unk3E8->bufferedSize;
    unsigned int unk4C = unk3E8->bufferPosition;
    unk3E8->unusedBitCount = 0;
    if (unk50 - (int)unk4C < 4) {
        GFxStream_PopulateBuffer(unk3E8, 4);
        unk4C = unk3E8->bufferPosition;
        unk50 = unk3E8->bufferedSize;
    }
    unsigned char* unk60 = (unsigned char*)unk3E8->buffer;
    unsigned int upperBytes = unk60[unk4C + 1] | ((unk60[unk4C + 2] | (unk60[unk4C + 3] << 8)) << 8);
    unsigned int position = unk4C + 4;
    unsigned int thicknessBits = unk60[unk4C] | (upperBytes << 8);
    unk3E8->bufferPosition = position;
    volatile unsigned int thicknessStorage = thicknessBits;

    unk3E8->unusedBitCount = 0;
    if (unk50 - (int)position < 4) {
        GFxStream_PopulateBuffer(unk3E8, 4);
        unk60 = (unsigned char*)unk3E8->buffer;
        position = unk3E8->bufferPosition;
    }
    unsigned int sharpnessBits = unk60[position] | ((unk60[position + 1] | ((unk60[position + 2] | (unk60[position + 3] << 8)) << 8)) << 8);
    unk3E8->bufferPosition = position + 4;
    unsigned int rid = sharpnessBits;

    if (GFxStream_IsVerboseParse((char*)unk3E8)) {
        GFxLogBase_LogParse_2b8b0(&object->parseLog, str_CSMTextSettingsId, (unsigned int)characterId);
        GFxLogBase_LogParse_2b8b0(&object->parseLog, str_FlagTypeGridFit,
                                  ebp ? (void*)str_Internal : (void*)str_System,
                                  DAT_141a30618[r14]);
        float f19 = *(float*)&thicknessStorage;
        float f18 = *(float*)&rid;
        GFxLogBase_LogParse_2b8b0(&object->parseLog, str_ThinknessSharpnesss, (double)f19, (double)f18);
    }

    char* unk38 = object->pLoadData;
    CharDefId def;
    def.type = 0;
    def.ptr = nullptr;
    rid = characterId;
    if (GFxMovieDataDef_LoadTaskData_GetResourceHandle(unk38, (char*)&def, &rid)) {
        if (def.type == 0) {
            Struct_140d918c0_v15* ptr = (Struct_140d918c0_v15*)def.ptr;
            if (ptr) {
                if (((*(unsigned int (**)(void*))(*(char**)ptr + 0x10))(ptr) & 0xff00) == 0x8300) {
                    ptr->flags |= 0x400;
                } else if (((*(unsigned int (**)(void*))(*(char**)ptr + 0x10))(ptr) & 0xff00) == 0x8200) {
                    *(unsigned char*)&ptr->textFlags |= 1;
                }
            }
        }
    }
    if (def.type == 0 && def.ptr) {
        GFxResource_Release_07fb0(def.ptr);
    }
}
