// name: bnet::ReportLog_bdk_engine_state  // src: GUESS (confidence: medium) (passes format and arguments on to ReportLogMessage with the category bdk_engine_state)
// sub_1412f81b0: variadic forwarder to sub_14128c7b0 with the "bdk_engine_state" tag and a va cursor.
extern "C" void bnet_ReportLogMessage(void* level, const char* tag, const char* fmt, char* va);  // 14128c7b0

extern "C" void sub_1412f81b0(void* object /* src: GUESS (low) */, const char* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + sizeof(char*);
    bnet_ReportLogMessage(object, "bdk_engine_state", format, va);
}
