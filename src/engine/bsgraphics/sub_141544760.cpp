// name: ShaderReload_ProcessPair  // src: GUESS (confidence: low) (calls vtable slot 0x48 with arg 0 on two objects from a pair; only caller is ShaderReload_ConsoleCom)
#include <windows.h>

namespace {
// Struct_141544760_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141544760_pair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141544760_pair) == 0x10, "Struct_141544760_pair layout");
}
extern "C" long long sub_141544760(Struct_141544760_pair* pair /* src: GUESS (medium) */) {
    void* first = pair->unk00;  // src: GUESS (medium)
    (*(void (**)(void*, int))(*(char**)first + 0x48))(first, 0);
    return (*(long long (**)(void*, int))(*(char**)pair->unk08 + 0x48))(pair->unk08, 0);
}
