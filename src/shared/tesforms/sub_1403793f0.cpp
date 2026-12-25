// name: SetTreeBranchAnimationRange_Execute  // src: EXE (script command table entry 142091820 "SetTreeBranchAnimationRange": its execute function)
// sub_1403793f0: call sub_140344ca0 with out-slots; on success, validate/store index+count into a3's vcall result object.
#include "types/NiAVObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names

// Opaque_1403793f0_typeCheck: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403793f0_typeCheck;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420e40e8[];

extern "C" char sub_1403793f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* dataPtr /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* auxData /* src: GUESS (low) */, Script* scriptPtr /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, int* outOff /* src: GUESS (medium) */) {
    int paramIndex = 0;  // src: GUESS (medium) out-slot for index
    unsigned paramCount = 0;  // src: GUESS (medium) out-slot for count
    char parsed = Script_ParseParameters((char*)self, (char*)dataPtr, (unsigned*)outOff, owner, (long long)auxData, scriptPtr, (long long)ctx, &paramIndex, &paramCount);  // src: GUESS (medium)
    if (parsed) {
        if (owner) {
            Opaque_1403793f0_typeCheck* typeCheck = (Opaque_1403793f0_typeCheck*)RTDynamicCast_a97da((void*)((long long*)owner)[8], 0, TESBoundObject_TypeDescriptor, TESObjectTREE_TypeDescriptor, 0);  // src: GUESS (low)
            NiAVObject* resultObj = owner->Get3D2();  // src: GUESS (medium)
            if (typeCheck) {
                if (resultObj) {
                    unsigned capacity = *(unsigned*)((char*)resultObj + 0x1b0);  // src: GUESS (medium)
                    unsigned index = paramIndex;  // src: GUESS (medium)
                    if (index < capacity && index + paramCount <= capacity) {
                        *(int*)((char*)resultObj + 0x174) = paramIndex;
                        *(unsigned*)((char*)resultObj + 0x178) = paramCount;
                    } else {
                        // out of range: clamp index to 0 and report full capacity as the count
                        *(int*)((char*)resultObj + 0x174) = 0;
                        *(unsigned*)((char*)resultObj + 0x178) = capacity;
                    }
                }
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
