#ifndef CLOCKPRO_HPP
#define CLOCKPRO_HPP

#include <vector>
#include <mutex>
#include <cstddef>

class ClockPro{
private:
    size_t frame;
    std::vector<bool> u_bits;//标记单个帧近期是否被使用或者访问过
    std::vector<bool> p_bits;//标记该帧是新页还是老页，就是新加的
    std::vector<bool> in_replacer;
    int clock_hand;
    std::mutex latch;
public:
    explicit ClockPro(size_t frame);
    ~ClockPro();
    bool Victim(int& frame_id);
    void Pin(int frame_id);
    void Unpin(int frame_id);
    size_t Size();
    bool is_old(int frame_id);
}











|
#endif