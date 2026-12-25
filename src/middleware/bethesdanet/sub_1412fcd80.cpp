// name: ReportFailureDispatch  // src: GUESS (confidence: low) (forwards a failure report to the sink held in the owner's holder, or to ReportFailure when no sink is set)
// sub_1412fcd80: reads what, message, file and line from the caller's pointers; if a report sink is installed it passes the four values as one record to the sink's slot 1, otherwise it calls ReportFailure with them.
#include <cstddef>

namespace {
// The four report values packed as one record for the sink; src: SHAPE (class not known)
struct Struct_1412fcd80_report {
    const char* what;                   // 00  // src: GUESS (confidence: low) (first argument of ReportFailure)
    const char* message;                // 08  // src: GUESS (confidence: low) (second argument of ReportFailure)
    const char* file;                   // 10  // src: GUESS (confidence: low) (third argument of ReportFailure)
    int line;                           // 18  // src: GUESS (confidence: low) (fourth argument of ReportFailure)
};
static_assert(sizeof(Struct_1412fcd80_report) == 0x20, "Struct_1412fcd80_report layout");
static_assert(offsetof(Struct_1412fcd80_report, line) == 0x18, "Struct_1412fcd80_report.line offset");

// The holder that owns the sink; src: SHAPE (first qword is the sink object)
struct Struct_1412fcd80_holder {
    void* sink;  // 00  // src: GUESS (confidence: low) (the object whose slot 1 takes a report)
};
static_assert(sizeof(Struct_1412fcd80_holder) == 0x8, "Struct_1412fcd80_holder layout");

// The object this function is given; src: SHAPE (only the holder pointer at +8 is used)
struct Struct_1412fcd80_owner {
    unsigned char _pad_0[0x8];
    Struct_1412fcd80_holder* holder;  // 08  // src: GUESS (confidence: low) (holds the report sink)
};
static_assert(sizeof(Struct_1412fcd80_owner) == 0x10, "Struct_1412fcd80_owner layout");
static_assert(offsetof(Struct_1412fcd80_owner, holder) == 0x8, "Struct_1412fcd80_owner.holder offset");

typedef bool (*SinkReportFn)(void* sink, const Struct_1412fcd80_report* report);

__forceinline void** VTable(void* object) { return *(void***)object; }
}  // namespace

extern "C" bool sub_14128e900(const char* what, const char* message, const char* file, int line);

extern "C" bool sub_1412fcd80(Struct_1412fcd80_owner* self /* src: GUESS (high) */,
                              const char** what /* src: GUESS (high) */,
                              const char** message /* src: GUESS (high) */,
                              const char** file /* src: GUESS (high) */,
                              const int* line /* src: GUESS (high) */) {
    const char* whatText = *what;
    const char* messageText = *message;
    const char* fileText = *file;
    const int lineNumber = *line;

    void* sink = self->holder->sink;
    if (!sink)
        return sub_14128e900(whatText, messageText, fileText, lineNumber);

    Struct_1412fcd80_report report;
    report.what = whatText;
    report.message = messageText;
    report.file = fileText;
    report.line = lineNumber;
    return ((SinkReportFn)VTable(sink)[1])(sink, &report);
}
