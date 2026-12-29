// name: bnet::ReportLog_bdk_user  // src: GUESS (confidence: medium) (passes format and arguments on to ReportLogMessage with the category bdk_user)
// sub_14131a580: variadic wrapper forwarding (a1, "bdk_user", a2, va) to sub_14128c7b0
extern "C" void bnet_ReportLogMessage(void*, const char*, const char*, char*);  // 14128c7b0

extern "C" void sub_14131a580(void* object /* src: GUESS (low) */, const char* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + sizeof(void*);
    bnet_ReportLogMessage(object, "bdk_user", format, va);
}
