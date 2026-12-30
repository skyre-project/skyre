// name: CheckDisplayNameRequest::ParseResponse  // src: GUESS (confidence: medium) (parses JSON "valid"/"exists" bools, stores 2-byte result into pending task, completes with status co)
// sub_1413b7e30 -- bethesda.net CheckDisplayNameRequest: parse the response. Runs sub_1413b81f0(self, resp); takes
// the status code sub_1413401a0(resp+0xc, resp+0x10, resp+0x1e30); if sub_1413e0e90(resp) is true and the code is not
// 0x400000000000a / 0x400000000000e / 0x2000000010009, completes with that code (vfunc +0x20). Otherwise reads the
// JSON bools "valid" and "exists" (sub_1413e6660 on sub_1413e05f0(resp)); a missing key reports an error (vfunc +0x30
// plus the log channel DAT_1420d5040) and completes with 0x1000000010001. On success stores the 2-byte result
// {exists, valid} (allocated through the hook at DAT_143356368) into the pending task at self+0x23028 (+0x80, with
// the deleter sub_1413b7990 at +0x88, freeing the previous value through the old deleter, done flag +0x4c8), moves
// the {task, +0x23030} pair out into *out and returns out. asm2cpp left it as a residual trap stub (reason not clear).
#include "types/Struct_1413b81f0.h"
#include "global_names.h"  // global names
// Opaque_1413b7990_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413b7990_mem;

namespace {
// Struct_1413b7e30_oldValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b7e30_oldValue {
    unsigned char exists;                // 00  src: GUESS (low)
    unsigned char valid;                // 01  src: GUESS (low)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_1413b7e30_oldValue) == 0x8, "Struct_1413b7e30_oldValue layout");
}

namespace {
// Struct_1413b7e30_task: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413b7e30_task {
    unsigned char _pad_0[0x80];
    void* result;                        // 80  src: GUESS (medium)
    void* resultDeleter;                        // 88  src: GUESS (medium)
    unsigned char _pad_90[0x438];
    char isDone;  // 4C8  src: GUESS (low)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413b7e30_task) == 0x4D0, "Struct_1413b7e30_task layout");
}
extern "C" char DAT_1420d5040[];
extern "C" char DAT_143356368[];
extern "C" void sub_1413b81f0(void* self, Struct_1413b81f0* resp);
extern "C" unsigned long long bnet_ResultFromCoreError(int status, long long code, long long errorBody);  // 1413401a0
extern "C" unsigned char bnet_HttpResponse_HasError(void* a);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(void* self);  // 1413e05f0
extern "C" int bnet_JsonNode_ReadBool(void* json, void* str, unsigned char* isTrue);  // 1413e6660
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void BethesdaNet_FreeHook(Opaque_1413b7990_mem* p);

namespace {
typedef void (*CompleteFn)(void* self, void** out, unsigned long long code);
typedef void (*ErrorFn)(void* self, const char* msg);

void* complete(void** self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */,
               unsigned long long code /* src: GUESS (medium) */) {
    ((CompleteFn)(*(void***)self)[0x20 / 8])(self, out, code);
    return out;
}

void report_missing(void** self /* src: GUESS (medium) */, const char* what /* src: GUESS (medium) */,
                    const char* log /* src: GUESS (medium) */) {
    ((ErrorFn)(*(void***)self)[0x30 / 8])(self, what);
    if (!bnet_Logger_IsMuted(*(int*)g_bnet_LogCategory_BdkInternal, 1)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(*(unsigned*)g_bnet_LogCategory_BdkInternal) <= 1) bnet_Log_BDK_Internal((void*)1, log);
        if (bnet_Logger_GoesToReport(1, *(int*)g_bnet_LogCategory_BdkInternal)) bnet_ReportLog_bdk_internal((void*)1, log);
    }
}
}  // namespace

extern "C" void** sub_1413b7e30(void** self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_1413b81f0* resp /* src: GUESS (medium) */) {
    sub_1413b81f0(self, resp);
    unsigned long long code = bnet_ResultFromCoreError(resp->status, resp->errorCode,
                                                       resp->unk1E30);  // src: GUESS (medium) status code
    if (bnet_HttpResponse_HasError(resp) && code != 0x400000000000aull && code != 0x400000000000eull &&
        code != 0x2000000010009ull) {
        complete(self, out, code);
        return out;
    }
    unsigned char valid;  // src: GUESS (high) JSON "valid" bool
    unsigned char exists;  // src: GUESS (high) JSON "exists" bool
    if (bnet_JsonNode_ReadBool(bnet_HttpResponse_GetJson(resp), "valid", &valid)) {
        report_missing(self, "\"valid\" not found in JSON",
                       "JSON response error in CheckDisplayNameRequest: \"valid\" not found");
        complete(self, out, 0x1000000010001ull);
        return out;
    }
    if (bnet_JsonNode_ReadBool(bnet_HttpResponse_GetJson(resp), "exists", &exists)) {
        report_missing(self, "\"exists\" not found in JSON",
                       "JSON response error in CheckDisplayNameRequest: \"exists\" not found");
        complete(self, out, 0x1000000010001ull);
        return out;
    }
    Struct_1413b7e30_oldValue* result = (Struct_1413b7e30_oldValue*)(*(void* (**)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(2);  // src: GUESS (medium) 2-byte result
    result->exists = exists;
    result->valid = valid;
    Struct_1413b7e30_task* task = (Struct_1413b7e30_task*)self[0x23028 / 8];  // src: GUESS (medium) pending task object
    void (*old)(void*) = (void (*)(void*))task->resultDeleter;  // src: GUESS (medium) previous deleter
    task->resultDeleter = (void*)BethesdaNet_FreeHook;
    Struct_1413b7e30_oldValue* oldValue = (Struct_1413b7e30_oldValue*)task->result;  // src: GUESS (medium) previous stored value
    task->result = result;
    if (old) old(oldValue);
    task->isDone = 1;
    if (old) old(0);
    *(unsigned long long*)((char*)self[0x23028 / 8] + 0x90) = 0;
    out[0] = self[0x23028 / 8];
    out[1] = self[0x23030 / 8];
    self[0x23028 / 8] = 0;
    self[0x23030 / 8] = 0;
    return out;
}
