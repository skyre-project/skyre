// name: Json::Value::append  // src: FO4_PDB (Json::Value::append, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a80000: builds a local temp via sub_140a7bad0, then chains sub_140a8ef90 -> sub_140a7d610 -> sub_140a7cd50.
extern "C" unsigned long long* Json_Value_ctor_7bad0(unsigned long long* valueOut, unsigned long long* other);  // 140a7bad0
extern "C" unsigned int Json_Value_size(void* p);  // 140a8ef90
extern "C" void* Json_Value_at_7d610(void* p, unsigned int v);  // 140a7d610
extern "C" void* Json_Value_assign(void* p, void* q);  // 140a7cd50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a80000(unsigned long long** object /* src: GUESS (low) */, unsigned int** value /* name src: FO4_PDB */) {
    unsigned char buffer[48];
    unsigned long long* copy = Json_Value_ctor_7bad0((unsigned long long*)buffer, (unsigned long long*)value);
    unsigned int innerIndex = Json_Value_size(object);
    void* slot = Json_Value_at_7d610(object, innerIndex);
    return (unsigned long long*)Json_Value_assign(slot, copy);
}
