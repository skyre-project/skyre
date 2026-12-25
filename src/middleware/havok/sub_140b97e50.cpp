// name: hkpHavokSnapshot::save  // src: LE_MAP (?save@hkpHavokSnapshot@@SA?AVhkBool@@PBVhkpWorld@@PAVhkStreamWriter@@UOptions@1@PBULayoutRules@hkStructureLayout@@_N@Z, matched by call graph: the one unmatched caller of a matched callee)
// Writes everything in the world to the stream.
#include "types/hkpPhysicsData.h"
#include "types/hkpWorld.h"

struct hkStreamWriter;

extern "C" void* hkpPhysicsData_ctor(void* self);  // 140ba1a60: hkpPhysicsData()
extern "C" void hkpPhysicsData_dtor_a1a90(void* self);  // 140ba1a90: ~hkpPhysicsData
extern "C" void hkpPhysicsData_populateFromWorld(void* self, const hkpWorld* world, bool saveContactPoints);  // 140ba1c90: populateFromWorld
extern "C" bool* hkpHavokSnapshot_save_97ef0(bool* result, const void* data, hkStreamWriter* writer, int options, const void* targetLayout);  // 140b97ef0: save

extern "C" bool* sub_140b97e50(bool* result, const hkpWorld* world, hkStreamWriter* writer, int options, const void* targetLayout,
                               bool saveContactPoints) {
    if (!world || !writer) {
        *result = false;
        return result;
    }
    alignas(hkpPhysicsData) unsigned char snapshot[sizeof(hkpPhysicsData)];
    hkpPhysicsData_ctor(&snapshot);
    hkpPhysicsData_populateFromWorld(&snapshot, world, saveContactPoints);
    bool saved;
    const bool success = *hkpHavokSnapshot_save_97ef0(&saved, &snapshot, writer, options, targetLayout);
    hkpPhysicsData_dtor_a1a90(&snapshot);
    *result = success;
    return result;
}
