// name: Havok_SetTimestepParams  // src: GUESS (confidence: low) (writes a scaled constant and a plain float to two globals; only the shape is clear)
// sub_14105dac0: stores a1 * DAT_1420d192c to the global at 0x1433376a0 and a2 to 0x1433376a4.
#include "global_names.h"  // global names
extern "C" char DAT_1420d192c[];
extern "C" char DAT_1433376a0[];
extern "C" char DAT_1433376a4[];

extern "C" void sub_14105dac0(float scale /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    *(float*)g_Havok_SetTimestepParams_float_2 = value;
    *(float*)g_Havok_SetTimestepParams_float = *(float*)g_CollisionLayerTable_Rebuild_float * scale;
}
