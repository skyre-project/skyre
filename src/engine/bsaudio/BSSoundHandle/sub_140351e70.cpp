// name: PlaySound3D_Execute  // src: EXE (script command table entry 142082230 "PlaySound3D": its execute function)
// sub_140351e70: calls sub_140344ca0 to fetch a record, then if a3 has a vfunc at +0x380 that returns non-null, runs the sub_140cc* update sequence on the record; returns 1 unless the first call fails.
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct NiAVObject;
struct TESObjectREFR;

namespace {
// Struct_140351e70_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140351e70_record {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140351e70_record) == 0x18, "Struct_140351e70_record layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void* p, float a, float b, float c);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(void* p, NiAVObject* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByNumericID(void* self, void* out, unsigned int a, unsigned int b);  // 140ccb0e0

namespace {
struct Frame {
    Struct_140351e70_record* record;  // src: GUESS (medium) out-param of sub_140344ca0
    unsigned handle;  // src: GUESS (medium) sound handle, starts as -1
    char flag;  // src: GUESS (low) cleared before the call
    int pad;  // src: GUESS (low) cleared before the call
};
}

extern "C" char sub_140351e70(SCRIPT_PARAMETER* params /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) object with vfunc +0x380 */, TESObjectREFR* otherRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) unused */, unsigned* off /* src: GUESS (low) */) {
    Frame f;  // src: GUESS (low) local frame for the sound call
    f.handle = 0xFFFFFFFFu;
    f.record = 0;
    f.flag = 0;
    f.pad = 0;
    if (!Script_ParseParameters(params, (char*)data, off, self, otherRef, scriptObj, locals, &f.record))
        return 0;
    if (self) {
        // vfunc +0x380 gates the update; a non-null result means the sound should be driven
        if (self->Get3D2()) {
            unsigned recordKind = f.record->unk14;  // src: GUESS (low) record type field
            BSAudioManager_GetSoundHandleByNumericID((char*)BSAudioManager_GetSingleton_ca610(), &f.handle, recordKind, 0x11);
            BSSoundHandle_SetPosition_c99c0(&f.handle, self->data.location.x, self->data.location.y, self->data.location.z);
            NiAVObject* follow = self->Get3D2();  // src: GUESS (medium) re-query of the vfunc result
            BSSoundHandle_SetObjectToFollow(&f.handle, follow);
            BSSoundHandle_Play(&f.handle);
        }
    }
    return 1;
}
