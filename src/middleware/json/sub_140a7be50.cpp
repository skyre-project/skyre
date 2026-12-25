// name: Json::Value::Value  // src: FO4_PDB (order: between 140a7bad0 and 140a7bf80; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 220, here 272)
// Makes the empty value of a type.
#include "jsoncpp_value.h"

extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0: operator new
extern "C" Json::Node* std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(Json::ObjectValues* map);  // 140a7e4d0: makes the head node of the map

extern "C" Json::Value* sub_140a7be50(Json::Value* self, int type) {
    self->InitBasic(type);
    switch (type) {
    case Json::nullValue:
        break;
    case Json::intValue:
    case Json::uintValue:
        self->asInt = 0;
        break;
    case Json::realValue:
        self->asReal = 0.0;
        break;
    case Json::stringValue:
        self->string = nullptr;
        break;
    case Json::arrayValue:
    case Json::objectValue: {
        Json::ObjectValues* map = (Json::ObjectValues*)MemoryManager_Allocate_0b9f0(sizeof(Json::ObjectValues));
        if (map) {
            map->head = nullptr;
            map->size = 0;
            map->head = std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(map);
        }
        self->map = map;
        break;
    }
    case Json::booleanValue:
        self->asBool = false;
        break;
    default:
        Json::Fail(L"false", 0xAA4);
    }
    return self;
}
