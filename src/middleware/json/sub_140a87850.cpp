// name: Json::Value::isValidIndex  // src: FO4_PDB (order: between 140a877b0 and 140a87f50; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 24, here 24)
// sub_140a87850: returns (a2 < sub_140a8ef90(a1)) as unsigned compare
extern "C" unsigned int Json_Value_size(__int64 self);  // 140a8ef90

extern "C" bool sub_140a87850(__int64 self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (high) */) {
    return index < (unsigned int)Json_Value_size(self);
}
