template<typename T>
int easyfind(T t, int v){
   typename T::iterator it = std::find(t.begin(), t.end(), v);
   if (it == t.end())
        throw std::runtime_error("value is not found");
   return *it; 
}