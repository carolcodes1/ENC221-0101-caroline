class Roommie:
	def __init__(self,name,age,height,favouriteColour,favouriteFood):
		self.name=name
		self.age=age
		self.height=height
		self.favouriteColour=favouriteColour
		self.favouriteFood=favouriteFood
		
	def show_roommate(self):
		print(f"my roommates name is {self.name}.She is {self.age} years old with a height of {self.height} metres.Her favourite food is {self.favouriteFood} and her favourite colour is {self.favouriteColour}")
	
	
my_roommate=Roommie(name="Barbie",age=19,height=5.6,favouriteColour="Red",favouriteFood="Biriani")
		
my_roommate.show_roommate()
