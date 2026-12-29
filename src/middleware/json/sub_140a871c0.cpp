// name: Json::Value::isMember  // src: FO4_PDB (order: between 140a87000 and 140a876b0; same size, bytes nearly identical, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 20, here 20)
// sub_140a871c0: returns (sub_140a844e0(a1, a2, a3) != nullptr)
extern "C" void* Json_Value_find(void* self, const void* key, const char* end);  // 140a844e0

extern "C" bool sub_140a871c0(void* object /* src: GUESS (low) */, const void* key /* src: GUESS (medium) */, long long end /* src: GUESS (medium) */) {
    return Json_Value_find(object, key, (const char*)end) != nullptr;
}
