// name: BethesdaNetRequest::Complete  // src: GUESS (confidence: low) (area middleware/bethesdanet; the function queues a request id and calls the request's callback)
// sub_1413963c0: takes a request record, moves its callback and context out, copies its 0x428-byte payload through sub_1412eea70,
// queues the request id on the owner's list, then calls the callback with the saved context and returns its result (0 when there is no callback).

namespace {
typedef long long (*RequestCallback_1413963c0)(long long);  // src: GUESS (confidence: medium) (called with the saved context as its only argument)

// Struct_1413963c0_owner: the part of the owning object this function uses (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1413963c0_owner {
    unsigned char _pad_0[0x8];
    long long pendingRequests;  // 08  // src: GUESS (confidence: low) (queue of request ids; the list the id is added to); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413963c0_owner) == 0x10, "Struct_1413963c0_owner layout");

// Struct_1413963c0_request: the request record this function consumes; src: SHAPE (class not known)
struct Struct_1413963c0_request {
    long long unk00;                     // 00  // src: SHAPE (copied out with the others, never used here)
    long long context;                   // 08  // src: GUESS (confidence: medium) (argument of the callback; cleared when taken)
    RequestCallback_1413963c0 callback;  // 10  // src: GUESS (confidence: medium) (cleared when taken; null = nothing to call)
    long long id;                        // 18  // src: GUESS (confidence: medium) (queued on the owner's list)
    char payload[0x428];                 // 20  // src: GUESS (confidence: low) (copied by sub_1412eea70)
    long long tail;                      // 448 // src: GUESS (confidence: low) (copied after the payload)
};
static_assert(sizeof(Struct_1413963c0_request) == 0x450, "Struct_1413963c0_request layout");

// Struct_1413963c0_frame: the local copy of the payload and the tail value; src: SHAPE (local frame, class not known)
struct Struct_1413963c0_frame {
    char payload[0x428];                // 00
    long long tail;                     // 428
};
static_assert(sizeof(Struct_1413963c0_frame) == 0x430, "Struct_1413963c0_frame layout");
}

extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" void sub_1413938b0(long long* list, long long id);

extern "C" long long sub_1413963c0(Struct_1413963c0_owner* owner /* src: GUESS (high) */,
                                   Struct_1413963c0_request* request /* src: GUESS (high) */) {
    const long long context = request->context;
    const RequestCallback_1413963c0 callback = request->callback;
    const long long id = request->id;
    request->context = 0;
    request->callback = nullptr;

    Struct_1413963c0_frame frame;
    bnet_DownloadParams_DownloadParams_Move(frame.payload, request->payload);
    frame.tail = request->tail;

    sub_1413938b0(&owner->pendingRequests, id);
    if (callback)
        return callback(context);
    return 0;
}
