#pragma once

class MainLoop
{
public:
    void run();

};

#define def_main(root,title,width,height) int main(int,char**){MainLoop mainloop(root,title,width,height);mainloop.run();return 0;}