// name: BSResource::Table::FindOrCreateRecord_IgnoreOwner  // src: GUESS (confidence: low) (calls BSResource::Table::FindOrCreateRecord without the first argument and returns 0; BSResource::ResolveResource uses it as a callback)
// sub_140ecd730: forwarder that drops its first arg and calls sub_140ec83d0(a2, a3, a4); returns 0.
#include "types/BSResource__ID.h"
#include "types/Struct_140ec8080.h"
#include "skd_ints.h"
struct Opaque_140ecd730_arg3;
extern "C" void BSResource_Table_FindOrCreateRecord(Struct_140ec8080*, BSResource__ID*, long long);  // 140ec83d0

extern "C" unsigned sub_140ecd730(s64 dropped /* src: GUESS (low) */, Struct_140ec8080* tableOwner /* src: GUESS (low) */, BSResource__ID* recordKey /* src: GUESS (low) */, Opaque_140ecd730_arg3* outSlot /* src: GUESS (low) */) {
    BSResource_Table_FindOrCreateRecord(tableOwner, recordKey, (long long)outSlot);
    return 0;
}
