// name: JsonWriter::WriteKey  // src: GUESS (confidence: high) (emit "<prefix>" + arg + "<suffix>" through the stream appender bnet::FixedString::Append)
// sub_1413005b0 -- emit "<prefix>" + arg + "<suffix>" through the stream appender sub_141300740.
extern "C" void bnet_FixedString_Append_00740(void*, const void*);  // 141300740
extern "C" char str_141b588fc[];
extern "C" char str_141ae7030[];
extern "C" void sub_1413005b0(void* out, const void* mid) {
    bnet_FixedString_Append_00740(out, str_141b588fc);
    bnet_FixedString_Append_00740(out, mid);
    bnet_FixedString_Append_00740(out, str_141ae7030);
}
