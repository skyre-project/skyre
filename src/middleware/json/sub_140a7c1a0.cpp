// name: std::map<std::string,Json::Value>::~map  // src: GUESS (confidence: high) (forwards *a1 / **a1 to sub_140a84350, then tail-calls sub_1415a743c(*a1, 0x40))
// sub_140a7c1a0: forwards *a1 / **a1 to sub_140a84350, then tail-calls sub_1415a743c(*a1, 0x40).
extern "C" void std_Tree_std_string_Json_Value_erase_Range();  // 140a84350
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140a7c1a0(long long* self) {
    union {
        char scratchByte;
        char v3_room[0x10];
    };  // stackobj: retail rsp0+0x8 next 0x20 room 0x20; sub_140a84350 touches 0x8 through it
    ((void (*)(long long*, char*, unsigned long long, long long))std_Tree_std_string_Json_Value_erase_Range)(
        self, &scratchByte, *(unsigned long long*)*self, *self);
    return ((long long (*)(long long, int))operator_delete_sized)(*self, 0x40);
}
