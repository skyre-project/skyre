// name: Json::Value::resolveReference  // src: FO4_PDB (Json::Value::resolveReference, matching code)
// The value of a member; a null value becomes an object, and a member that is not there yet is made with the value null.
#include <sstream>
#include <stdlib.h>
#include <string.h>
#include "jsoncpp_value.h"
#include "global_names.h"

using namespace Json;

namespace {
struct Key : CZString {
    __forceinline Key(const char* text_, unsigned length_) {
        text = (char*)text_;
        index = length_ << 2 | noDuplication;
    }
    __forceinline explicit Key(const CZString* other);
    __forceinline ~Key() {
        if (text && policy == duplicate)
            free(text);
    }
};
}

extern "C" void* MemoryManager_Allocate_0b9f0(size_t bytes);  // 14010b9f0: operator new
extern "C" Node* std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(ObjectValues* map);  // 140a7e4d0: std::_Tree::_Buyheadnode
extern "C" Value* Json_Value_assign(Value* self, Value* other);  // 140a7cd50: operator=; the other is a copy that it destroys
extern "C" void* std_write_82b80(void* stream, const char* text);  // 140382b80: operator<<
extern "C" CZString* Json_Value_CZString_ctor(CZString* memory, const CZString* other);  // 140a7b050: copy constructor
extern "C" Value* Json_Value_ctor_7bad0(Value* memory, const Value* other);  // 140a7bad0: copy constructor
extern "C" void Json_Value_dtor(Value* self) noexcept;  // 140a7cbd0: destructor
extern "C" Node* std_Tree_Buynode(ObjectValues* map, const void* member);  // 140a78d50: std::_Tree::_Buynode
extern "C" Node** std_Tree_Insert_hint_7a180(ObjectValues* map, Node** result, Node* hint, const CZString* key, Node* newNode);  // 140a7a180: std::_Tree::_Insert_hint
extern "C" const Value* DAT_14325a7f0;  // Json::Value::nullRef

namespace {
__forceinline Key::Key(const CZString* other) { Json_Value_CZString_ctor(this, other); }

struct ValueCopy : Value {
    __forceinline explicit ValueCopy(const Value* other) { Json_Value_ctor_7bad0(this, other); }
    __forceinline ~ValueCopy() { Json_Value_dtor(this); }
};
struct Member {  // std::pair<CZString const, Value>
    Key key;
    ValueCopy value;

    __forceinline Member(const CZString* key_, const Value* value_) : key(key_), value(value_) {}
};
}

extern "C" Value* sub_140a8e620(Value* self, const char* name) {
    if (self->type == nullValue) {
        Value object;
        object.InitBasic(objectValue);
        ObjectValues* map = (ObjectValues*)MemoryManager_Allocate_0b9f0(sizeof(ObjectValues));
        if (map) {
            map->head = nullptr;
            map->size = 0;
            map->head = std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(map);
        }
        object.map = map;
        Json_Value_assign(self, &object);
    } else if (self->type != objectValue) {
        std::ostringstream message;
        std_write_82b80(&message, "in Json::Value::resolveReference(): requires objectValue");
        Fail(L"false && oss.str().c_str()", 0xD23);
        abort();
    }

    const Key key(name, (unsigned)strlen(name));
    // The first member that is not before the key.
    Node* place = self->map->head;
    for (Node* node = place->parent; !node->isNil;) {
        if (node->key < key) {
            node = node->right;
        } else {
            place = node;
            node = node->left;
        }
    }
    if (place != self->map->head && place->key == key)
        return &place->value;

    Node* added;
    {
        const Member member(&key, Json_Value_nullRef);
        ObjectValues* map = self->map;
        Node* node = std_Tree_Buynode(map, &member);
        std_Tree_Insert_hint_7a180(map, &added, place, &node->key, node);
    }
    return &added->value;
}
