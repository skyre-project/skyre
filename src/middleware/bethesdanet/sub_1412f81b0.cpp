// name: bnet::ReportLog_bdk_engine_state  // src: GUESS (confidence: medium) (passes format and arguments on to ReportLogMessage with the category bdk_engine_state)
// sub_1412f81b0: variadic forwarder to sub_14128c7b0 with the "bdk_engine_state" tag and a va cursor.
extern "C" void bnet_ReportLogMessage(void* a1, const char* tag, const char* fmt, char* va);  // 14128c7b0

extern "C" void sub_1412f81b0(void* object /* src: GUESS (low) */, const char* a2, ...) {
    char* va = (char*)&a2 + sizeof(char*);
    bnet_ReportLogMessage(object, "bdk_engine_state", a2, va);
}
