// name: std::vector<Json::PathArgument>::_Destroy  // src: GUESS (confidence: high) (the vector passes itself for its allocator; sub_140a794c0 calls it when a copy fails)
// Destroys the items of a range.
extern "C" void std_Destroy_range_78f30(void* first, void* last, void* allocator);  // 140a78f30: std::_Destroy_range

extern "C" void sub_140a7e710(void* self, void* first, void* last) { std_Destroy_range_78f30(first, last, self); }
