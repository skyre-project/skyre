// name: ReleaseWeatherOverride_Execute  // src: EXE (script command table entry 142085610 "ReleaseWeatherOverride": its execute function)
// sub_14035cf50: calls sub_1401c7d00, passes its result to sub_1404155f0, returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/Sky.h"
#include "types/SCRIPT_PARAMETER.h"
struct Sky;
extern "C" void Sky_ReleaseWeatherOverride(Sky* a);  // 1404155f0

extern "C" char sub_14035cf50(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */) {
    // Sky singleton is fetched first and handed to sub_1404155f0.
    Sky* sky = Sky::GetInstance();  // src: GUESS (medium)
    Sky_ReleaseWeatherOverride(sky);
    return 1;
}
