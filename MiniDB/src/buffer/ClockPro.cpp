#include "ClockPro.h"
#include <mutex>

ClockPro::ClockPro(size_t frame):frame(frame),clock_hand(0){
    u_bits.resize(frame, false);
    p_bits.resize(frame, false);
    in_replacer.resize(frame, false);
}

ClockPro::~ClockPRo(){}

ClockPro::Victim(int& frame_id){
    std::lock_guard<std::mutex> lock(latch);
    if (Size() == 0){
        return false;
    }_
}
