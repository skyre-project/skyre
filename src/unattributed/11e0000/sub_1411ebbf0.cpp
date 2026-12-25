// name: VisitWith  // src: GUESS (confidence: low) (calls the second argument's virtual slot 1 with the first)
// Hands the object to the visitor.
namespace {
struct Visitor_1411ebbf0 {  // src: SHAPE (only its virtual functions are used)
    virtual void vf0();
    virtual void* Visit(void* object);  // 08  src: GUESS (low)
};
}

extern "C" void* sub_1411ebbf0(void* object /* src: GUESS (low) */, Visitor_1411ebbf0* visitor /* src: GUESS (low) */) { return visitor->Visit(object); }
