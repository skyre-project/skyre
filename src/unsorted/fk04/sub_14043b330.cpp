// name: GetFaceGenMorphExtraData  // src: GUESS (confidence: medium) (the extra data that sub_14043b260 finds, if its run-time type is the one at 1431e7698; ApplyFaceGenMorphWeight uses it)
// sub_14043b330: returns sub_14043b260(self) if its vfunc +0x10 type matches &DAT_1431e7698, else null.
#include "types/NiObject.h"
#include "global_names.h"  // global names
struct BSFaceGenMorphDataHead;
extern "C" BSFaceGenMorphDataHead* BSFaceGenUtils_GetFaceGenMorphData(void* obj);  // 14043b260
extern "C" char DAT_1431e7698[];

extern "C" char* sub_14043b330(NiObject* self) {
    char* p = (char*)BSFaceGenUtils_GetFaceGenMorphData(self);
    bool match = p && ((*(char* (**)(void*))(*(char**)p + 0x10))(p) == g_GetFaceGenMorphExtraData_data);
    return match ? p : nullptr;
}
