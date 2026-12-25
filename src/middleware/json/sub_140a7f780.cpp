// name: std::map<Json::Value::CZString,Json::Value>::~map  // src: GUESS (confidence: medium) (erases all nodes from the first to the head)
// sub_140a7f780: forwards (a1, &local, **a1) to sub_140a84130 and returns its result.
#include "types/Struct_140a78990.h"
#include <stdint.h>

extern "C" int64_t std_Tree_Json_Value_CZString_Json_Value_erase_Range(void* a, char* b, int64_t c, void* d);  // 140a84130

extern "C" int64_t sub_140a7f780(Struct_140a78990* self) {
    union {
        char v2;
        char v2_room[0x10];
    };  // stackobj: retail rsp0+0x8 next 0x20 room 0x20; sub_140a84130 touches 0x8 through it
    return std_Tree_Json_Value_CZString_Json_Value_erase_Range(self, &v2, *(int64_t*)self->unk00, (void*)self->unk00);
}
