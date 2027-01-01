// name: OnAmiiboTouch_Execute  // src: EXE (script command table entry 142095ba0 "OnAmiiboTouch": its execute function)
// Parses 4 script parameters and dispatches an event to DAT_1421a04e0 after lazy init.
#include "types/ScriptEventSourceHolder.h"
#include "types/SCRIPT_PARAMETER.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

// Opaque_140381e60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140381e60_ctx;

namespace {
struct Table;
struct Source;

struct EventData {
    int32_t f0;
    int16_t f4;
    int16_t f6;
    int16_t f8;
    uint32_t fC;
};
}  // namespace

extern "C" void* ScriptEventSourceHolder_ctor(void* self);  // 1401acfc0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, long long a4, long long a5, char* script, char* ctx, ...);  // 140344ca0
extern "C" void BSTEventSource_Notify_84ef0(Source* src, void* evt);  // 140384ef0


extern "C" bool sub_140381e60(SCRIPT_PARAMETER* params /* src: GUESS (medium) */,  // first arg passed to ParseParameters
                              char* data /* src: GUESS (medium) */,  // second arg passed to ParseParameters
                              long long extra1 /* src: GUESS (low) */,  // forwarded to ParseParameters
                              long long extra2 /* src: GUESS (low) */,  // forwarded to ParseParameters
                              char* script /* src: GUESS (medium) */,  // forwarded to ParseParameters
                              Opaque_140381e60_ctx* ctx /* src: GUESS (medium) */,  // forwarded to ParseParameters
                              long long reserved /* src: GUESS (low) */,  // unused in body
                              unsigned* off /* src: GUESS (medium) */) throw(...) {  // offset out-param of ParseParameters
    int32_t param0 = 0;  // src: GUESS (medium)
    int32_t param1 = 0;  // src: GUESS (medium)
    int32_t param2 = 0;  // src: GUESS (medium)
    uint32_t param3 = 0xFFFFFFFF;  // src: GUESS (medium)

    if (!Script_ParseParameters((char*)params, data, off, extra1, extra2, script, (char*)ctx, &param0, &param1, &param2, &param3))
        return false;

    // Lazy one-time init of the event table guarded by DAT_1421a0590.
    ScriptEventSourceHolder* const events = QInstance<ScriptEventSourceHolder>();

    EventData evt;
    evt.f0 = param0;
    evt.f4 = param1;
    evt.f6 = param2;
    evt.f8 = 0;
    evt.fC = param3;
    BSTEventSource_Notify_84ef0((Source*)&static_cast<BSTEventSourceT<TESAmiiboTouchEvent>&>(*events), &evt);
    return true;
}
