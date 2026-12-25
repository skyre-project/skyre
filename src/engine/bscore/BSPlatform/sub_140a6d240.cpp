// name: BSPlatform_GetStringOrDefault  // src: GUESS (confidence: low) (looks up an object, returns its +0x40 string pointer or a global default when null)
// sub_140a6d240: returns obj->field_40 or &DAT_141b58020 (default), or null if sub_140a70080 returns null
#include "types/BSPlatformRecord.h"
#include "types/Struct_140a6caa0.h"
#include "global_names.h"  // global names
struct BSPlatformRecord;
extern "C" BSPlatformRecord* sub_140a70080(void*, const char*);
extern "C" char DAT_141b58020[];

extern "C" char* sub_140a6d240(Struct_140a6caa0* owner /* src: GUESS (low) */, void* key /* src: GUESS (low) */) {
    BSPlatformRecord* record = sub_140a70080(owner, (const char*)key);  // src: GUESS (medium) lookup result (FindHighestPriorityRecordByName)
    if (record) {
        char* value = (char*)record->unk40;  // src: GUESS (medium) string pointer at +0x40
        if (value)
            return value;  // src: GUESS (low)
        return str_Empty_19;  // default when the string is unset
    }
    return ((char*)record);  // src: GUESS (low) null when no record was found
}
