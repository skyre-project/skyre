// name: PlaySound_Execute  // src: EXE (script command table entry 14207f670 "PlaySound": its execute function)
// sub_140351da0: calls sub_140344ca0 to fetch a record; on success reads a field and calls the 0x140cca610/0x140ccb0e0/0x140cc95d0 helper chain. Always returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/BSAudio.h"
#include <windows.h>

namespace {
// Struct_140351da0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140351da0_record {
    unsigned char _pad_0[0x14];
    unsigned int fieldValue;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140351da0_record) == 0x18, "Struct_140351da0_record layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, char* script, long long ctx, ...);  // 140344ca0
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByNumericID(void* self, void* out, unsigned int a, unsigned int b);  // 140ccb0e0

extern "C" char sub_140351da0(SCRIPT_PARAMETER* self /* src: GUESS (medium) (first arg to Script::ParseParameters) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) (second arg to Script::ParseParameters) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* otherRef /* src: GUESS (low) */, Script* scriptHandle /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (low) */, double* ctx /* src: GUESS (medium) (ctx parameter of ParseParameters) */, unsigned* off /* src: GUESS (medium) (offset out of ParseParameters) */) {
    // splitlocal_fix: retail stack record rsp+0x60..0x65 {soundHandle +0x0, handleFlag +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x0 + 0x10];
    using slf_v14_t0 = unsigned;
    slf_v14_t0& soundHandle = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);  // src: GUESS (medium) (passed to BSSoundHandle::Play)
    static_assert(sizeof(slf_v14_t0) <= 0x4, "splitlocal_fix: soundHandle overruns its retail slot");
    using slf_v14_t1 = volatile char;
    slf_v14_t1& handleFlag = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_v14_t1) <= 0x1, "splitlocal_fix: handleFlag overruns its retail slot");
    soundHandle = 0xFFFFFFFFu;
    Struct_140351da0_record* record = 0;  // src: GUESS (medium) (filled by ParseParameters, read at +0x14)
    handleFlag = 0;
    int& handleState = *reinterpret_cast<int*>(slf_v14 + 0x8);  // recneighbour: retail BSSoundHandle state field (+0x8) of the record, was a separate local (src: GUESS (low))
    handleState = 0;
    int count = 0;  // src: GUESS (low) (out count, tested > 0)
    if (Script_ParseParameters((char*)self, (char*)data, off, target, (long long)otherRef, (char*)script, (long long)ctx, &record, &count)) {
        unsigned fieldValue = record->fieldValue;  // src: GUESS (low)
        unsigned flags = (count > 0) ? 0x1a : 0x12;  // src: GUESS (low)
        BSAudio* audioManager = (BSAudio*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (returned by BSAudioManager::GetSingleton)
        BSAudioManager_GetSoundHandleByNumericID(audioManager, &soundHandle, fieldValue, flags);
        BSSoundHandle_Play(&soundHandle);
    }
    return 1;
}
