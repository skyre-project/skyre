// name: GASAsBroadcaster::InitializeProto  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.964; declared bool GASAsBroadcaster::InitializeProto(GASStringContext *,GASObjectInterface *))
#include "types/GASStringContext.h"
#include "types/GASAsBroadcaster.h"
#include <stdint.h>
#include "global_names.h"

extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" char DAT_141a34660[];

extern "C" char sub_140db9790(GASAsBroadcaster* stringContext, GASStringContext* pobj) {
    char result = (char)(long long)pobj;
    if (pobj) {
        GASNameFunction_AddConstMembers((void**)pobj, (long long*)stringContext, (long long*)GASAsBroadcaster_FunctionTable, 1);
        return 1;
    }
    return result;
}
